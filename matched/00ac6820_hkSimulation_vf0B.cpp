// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Moves a number of bodies again from the start of the step and looks for their contacts again; while the world is locked the order is kept for later.
// NAME: hkSimulation_reintegrateAndRecollide
struct hkEntity;
struct __declspec(align(16)) hkStepInfo {
    float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
    __forceinline hkStepInfo() {}
    __forceinline hkStepInfo(float start, float end) {
        m_startTime = start;
        m_endTime = end;
        m_deltaTime = end - start;
        m_invDeltaTime = (m_deltaTime == 0.0f) ? 0.0f : 1.0f / m_deltaTime;
    }
};
struct hkProcessCollisionInput { char pad0[0x20]; hkStepInfo m_stepInfo; };
struct EntityBatchOp {
    unsigned char m_type;
    hkEntity** m_entities;
    unsigned short m_numEntities;
};
struct hkSimulation;
struct hkWorld {
    char pad0[8];
    hkSimulation* m_simulation;
    char padc[0x5c];
    hkProcessCollisionInput* m_collisionInput;
    char pad6c[0x10];
    int m_pendingOperationsCount;
    int m_criticalOperationsLockCount;
    char pad84[4];
    bool m_blockExecutingPendingOperations;

    void queueOperation(const EntityBatchOp& op);
    void internal_executePendingOperations();
    __forceinline void lockCriticalOperations() { m_criticalOperationsLockCount++; }
    __forceinline void unlockAndAttemptToExecutePendingOperations() {
        if (--m_criticalOperationsLockCount == 0 && m_pendingOperationsCount && !m_blockExecutingPendingOperations)
            internal_executePendingOperations();
    }
};
void hkSweptTransform_backStep(float t, void* motionState);
void hkCollideCalcAabbs(const hkStepInfo& step, hkEntity** ents, int count, int motionOffset);
void collideEntitiesBroadPhase(hkEntity** ents, int count, hkWorld* world);
void collideEntityNarrowPhase(hkEntity* ent, hkProcessCollisionInput* in);
void processAgentCallback();

struct hkSimulation {
    virtual void v0();
    char pad4[0xc];
    float m_currentTime;
    float m_currentPsiTime;

    void processAgents(hkEntity** ents, int count, hkProcessCollisionInput* in, void (*cb)(), int flag);
    void reintegrateAndRecollide(hkEntity** ents, int count, hkWorld* world);
};

// FUNCTION: 00ac6820
void hkSimulation::reintegrateAndRecollide(hkEntity** ents, int count, hkWorld* world) {
    if (world->m_criticalOperationsLockCount) {
        EntityBatchOp op;
        op.m_type = 0x16;
        op.m_entities = ents;
        op.m_numEntities = (unsigned short)count;
        world->queueOperation(op);
        return;
    }
    world->lockCriticalOperations();

    float end = world->m_simulation->m_currentPsiTime;
    float start = world->m_simulation->m_currentTime;
    hkStepInfo step(start, end);
    world->m_collisionInput->m_stepInfo = step;

    for (int i = 0; i < count; i++) {
        hkSweptTransform_backStep(world->m_simulation->m_currentTime, (char*)ents[i] + 0xb0);
    }
    hkCollideCalcAabbs(step, ents, count, 0xa0);
    collideEntitiesBroadPhase(ents, count, world);
    for (int i = 0; i < count; i++) {
        collideEntityNarrowPhase(ents[i], world->m_collisionInput);
    }
    processAgents(ents, count, world->m_collisionInput, processAgentCallback, 0);

    world->unlockAndAttemptToExecutePendingOperations();
}
