// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Moves a number of bodies again for this step and works out their contacts anew; while the world is locked the order is kept for later.
// NAME: hkContinuousSimulation_reintegrateAndRecollide
struct hkBool { char m_bool; __forceinline hkBool(bool b) : m_bool(b) {} };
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
struct hkWorld {
    char pad0[0x68];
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
void processAgentCallback();

struct hkMultiThreadedSimulation {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void collideEntitiesBroadPhase(hkEntity** ents, int count, hkWorld* world, hkBool b);
    char pad4[0xc];
    float m_currentTime;
    float m_currentPsiTime;

    void broadPhaseUpdate(hkEntity** ents, int count, hkWorld* world, int flag);
    void processAgents(hkEntity** ents, int count, hkProcessCollisionInput* in, void (*cb)(), int flag);
    void reintegrateAndRecollide(hkEntity** ents, int count, hkWorld* world);
};

// FUNCTION: 00b1c860
void hkMultiThreadedSimulation::reintegrateAndRecollide(hkEntity** ents, int count, hkWorld* world) {
    if (world->m_criticalOperationsLockCount) {
        EntityBatchOp op;
        op.m_type = 0x16;
        op.m_entities = ents;
        op.m_numEntities = (unsigned short)count;
        world->queueOperation(op);
        return;
    }
    world->lockCriticalOperations();

    hkStepInfo saved = world->m_collisionInput->m_stepInfo;
    hkStepInfo step(m_currentTime, m_currentPsiTime);
    world->m_collisionInput->m_stepInfo = step;

    for (int i = 0; i < count; i++) {
        hkSweptTransform_backStep(m_currentTime, (char*)ents[i] + 0xb0);
    }
    hkCollideCalcAabbs(step, ents, count, 0xa0);
    collideEntitiesBroadPhase(ents, count, world, false);
    broadPhaseUpdate(ents, count, world, 0);
    processAgents(ents, count, world->m_collisionInput, processAgentCallback, 0);

    world->unlockAndAttemptToExecutePendingOperations();
    world->m_collisionInput->m_stepInfo = saved;
}
