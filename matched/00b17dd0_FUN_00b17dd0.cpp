// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Runs a number of agents one after the other (the source holds only a call).
// NAME: hkAgentNnMachine_ProcessTrack_00b17dd0
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) {
        x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w;
    }
    __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + w; }
    __forceinline void setZero4() { hkVector4& d = *this; d(0) = d(1) = d(2) = d(3) = 0; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) {
        x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
    }
    __forceinline void addMul4(hkReal r, const hkVector4& a) {
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
    __forceinline void setMul4c(hkReal s, const hkVector4& a) { const hkReal r = s;
        x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w;
    }
    __forceinline void addMul4c(hkReal s, const hkVector4& a) { const hkReal r = s;
        x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
    }
};

struct hkRotation { hkVector4 m_col0, m_col1, m_col2; };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

struct hkQuaternion { hkVector4 m_vec; };

struct hkSweptTransform {
    hkVector4 m_centerOfMass0;
    hkVector4 m_centerOfMass1;
    hkQuaternion m_rotation0;
    hkQuaternion m_rotation1;
    hkVector4 m_centerOfMassLocal;
    __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
};

struct hkMotionState {
    hkTransform m_transform;
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
    __forceinline const hkTransform& getTransform() const { return m_transform; }
    __forceinline const hkSweptTransform& getSweptTransform() const { return m_sweptTransform; }
};


struct hkpShape;
struct hkpCdBody {
    const hkpShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkpCdBody* m_parent;
    __forceinline hkpCdBody() {}
    __forceinline hkpCdBody(const hkpCdBody* parent, const hkTransform* t) { m_parent = parent; m_motion = t; }
    __forceinline void setShape(const hkpShape* shape, unsigned int key) { m_shape = shape; m_shapeKey = key; }
    __forceinline const hkpShape* getShape() const { return m_shape; }
    __forceinline unsigned int getShapeKey() const { return m_shapeKey; }
    __forceinline const hkMotionState* getMotionState() const { return (const hkMotionState*)m_motion; }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpCollisionQualityInfo { char pad_0[0x10]; bool m_useContinuousPhysics; };
struct hkpAgent3Input;
struct hkpAgent3ProcessInput;
struct hkpAgentNnEntry;
struct hkpContactMgr;
struct hkpConstraintOwner;
struct hkpProcessCollisionOutput { void* m_firstFreeContactPoint; hkpConstraintOwner* m_constraintOwner; };
struct hkpCollisionDispatcher {
    typedef void* (*CleanupFunc)(hkpAgentNnEntry* entry, void* agentData, hkpContactMgr* mgr, hkpConstraintOwner& constraintOwner);
    typedef void (*SepNormalFunc)(const hkpAgent3Input& input, void* agentData, hkVector4& separatingNormalOut);
    typedef void* (*ProcessFunc)(const hkpAgent3ProcessInput& input, hkpAgentNnEntry* entry, void* agentData, hkVector4* separatingNormalOut, hkpProcessCollisionOutput& result);
    struct Agent3Registered {
        void* m_createFunc;           // +0x16a0
        void* m_destroyFunc;
        CleanupFunc m_cleanupFunc;    // +0x16a8
        char pad_c[0x18];
        SepNormalFunc m_sepNormalFunc; // +0x16c4
        ProcessFunc m_processFunc;    // +0x16c8
        char pad_2c[0x14];
    };
    char pad_0[0x16a0];
    Agent3Registered m_agent3Registered[16];
};
struct hkpProcessCollisionInput {
    hkpCollisionDispatcher* m_dispatcher;
    hkReal m_tolerance;
    char pad_8[0x18];
    hkStepInfo m_stepInfo;                               // +0x20
    hkpCollisionQualityInfo* m_collisionQualityInfo;     // +0x30
    __forceinline hkReal getTolerance() const { return m_tolerance; }
};
struct hkpCollisionAgent {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void processCollision(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpProcessCollisionInput& input, hkpProcessCollisionOutput& result);
};
struct hkpAgent3Input {
    const hkpCdBody* m_bodyA;
    const hkpCdBody* m_bodyB;
    const hkpProcessCollisionInput* m_input;
    hkpContactMgr* m_contactMgr;
    hkTransform m_aTb;
};
struct hkpAgent3ProcessInput : public hkpAgent3Input {
    hkReal m_distAtT1;
    int m_offsetPpuSectorMinusSpuSector;
    hkVector4 m_linearTimInfo;
};
struct hkpAgentNnEntry {
    unsigned char m_streamCommand;
    unsigned char m_agentType;
    unsigned char m_numContactPoints;
    unsigned char m_size;
    hkpCollisionAgent* m_agent;                          // +0x04
    char pad_8[4];
    hkpContactMgr* m_contactMgr;                         // +0x0c
    char pad_10[4];
    const hkpCdBody* m_collidable[2];                    // +0x14
    hkReal m_timeOfSeparatingNormal;                     // +0x1c
    hkVector4 m_separatingNormal;                        // +0x20
    char m_agentData[0x40];                              // +0x30
};
namespace hkSweptTransformUtil {
    void lerp2(const hkSweptTransform& sweptTrans, hkReal t, hkTransform& transformOut);   // 00b3f820
    __forceinline void calcTimInfo(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
    {
        const hkSweptTransform& st0 = ms0.getSweptTransform();
        const hkSweptTransform& st1 = ms1.getSweptTransform();
        hkVector4 diff0; diff0.setSub4(st0.m_centerOfMass0, st0.m_centerOfMass1);
        hkVector4 diff1; diff1.setSub4(st1.m_centerOfMass1, st1.m_centerOfMass0);
        hkReal f0 = deltaTime * st0.getInvDeltaTime();
        hkReal f1 = deltaTime * st1.getInvDeltaTime();
        timOut.setMul4(f0, diff0);
        timOut.addMul4(f1, diff1);
        timOut(3) = f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
    }
    __forceinline void calcTimInfo2(const hkMotionState& ms0, const hkMotionState& ms1, hkReal deltaTime, hkVector4& timOut)
    {
        const hkSweptTransform& st0 = ms0.getSweptTransform();
        const hkSweptTransform& st1 = ms1.getSweptTransform();
        hkVector4 diff0; diff0.setSub4(st0.m_centerOfMass0, st0.m_centerOfMass1);
        hkVector4 diff1; diff1.setSub4(st1.m_centerOfMass1, st1.m_centerOfMass0);
        hkReal f0 = deltaTime * st0.getInvDeltaTime();
        hkReal f1 = deltaTime * st1.getInvDeltaTime();
        timOut.setMul4c(f0, diff0);
        timOut.addMul4c(f1, diff1);
        timOut(3) = f0 * ms0.m_deltaAngle(3) * ms0.m_objectRadius + f1 * ms1.m_deltaAngle(3) * ms1.m_objectRadius;
    }
}

// FUNCTION: 00b17dd0
// file-static: the entry comes in esi
static __declspec(noinline) void hkAgentNnMachine_ProcessAgentTim(hkpAgentNnEntry* entry, int offsetPpuMinusSpu, const hkpProcessCollisionInput& input, int& numSkipped, hkpProcessCollisionOutput& output)
{
    switch (entry->m_streamCommand) {
    case 2: {   // STREAM_CALL
        hkpAgent3ProcessInput in;
        in.m_bodyA = entry->m_collidable[0];
        in.m_bodyB = entry->m_collidable[1];
        in.m_contactMgr = entry->m_contactMgr;
        in.m_input = &input;
        const hkMotionState* msA = in.m_bodyA->getMotionState();
        const hkMotionState* msB = in.m_bodyB->getMotionState();
        hkSweptTransformUtil::calcTimInfo2(*msA, *msB, in.m_input->m_stepInfo.m_deltaTime, in.m_linearTimInfo);
        in.m_aTb.setMulInverseMul(msA->getTransform(), msB->getTransform());
        in.m_offsetPpuSectorMinusSpuSector = offsetPpuMinusSpu;
        input.m_dispatcher->m_agent3Registered[entry->m_agentType].m_processFunc(in, entry, &entry->m_separatingNormal, 0, output);
        break;
    }
    case 4: {   // STREAM_CALL_WITH_TIM
        hkpAgent3ProcessInput in;
        in.m_bodyA = entry->m_collidable[0];
        in.m_bodyB = entry->m_collidable[1];
        in.m_contactMgr = entry->m_contactMgr;
        in.m_input = &input;
        in.m_offsetPpuSectorMinusSpuSector = offsetPpuMinusSpu;
        const hkMotionState* msA = in.m_bodyA->getMotionState();
        const hkMotionState* msB = in.m_bodyB->getMotionState();
        hkSweptTransformUtil::calcTimInfo(*msA, *msB, in.m_input->m_stepInfo.m_deltaTime, in.m_linearTimInfo);
        hkReal distAtT1; void* agentData = entry->m_agentData;
        if (entry->m_timeOfSeparatingNormal != input.m_stepInfo.m_startTime) {
            if (!input.m_collisionQualityInfo->m_useContinuousPhysics) {
                entry->m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;
                distAtT1 = -3.40282e+38f;
                entry->m_separatingNormal.setZero4();
                entry->m_separatingNormal(3) = distAtT1;
                goto PROCESS;
            }
struct { hkpCdBody a, b; hkTransform ta, tb; } s; hkpAgent3Input in0;
hkSweptTransformUtil::lerp2(in.m_bodyA->getMotionState()->getSweptTransform(), in.m_input->m_stepInfo.m_startTime, s.ta);
hkSweptTransformUtil::lerp2(in.m_bodyB->getMotionState()->getSweptTransform(), in.m_input->m_stepInfo.m_startTime, s.tb);
in0.m_bodyA = &s.a; in0.m_bodyB = &s.b; in0.m_contactMgr = in.m_contactMgr; in0.m_input = in.m_input;
s.a.setShape(in.m_bodyA->getShape(), in.m_bodyA->getShapeKey()); s.b.setShape(in.m_bodyB->getShape(), in.m_bodyB->getShapeKey());
s.a.m_parent = in.m_bodyA; s.a.m_motion = &s.ta; s.b.m_parent = in.m_bodyB; s.b.m_motion = &s.tb;
in0.m_aTb.setMulInverseMul(s.ta, s.tb);
            input.m_dispatcher->m_agent3Registered[entry->m_agentType].m_sepNormalFunc(in0, agentData, entry->m_separatingNormal);
        }
        entry->m_timeOfSeparatingNormal = input.m_stepInfo.m_endTime;
        distAtT1 = entry->m_separatingNormal(3) - in.m_linearTimInfo.dot4xyz1(entry->m_separatingNormal);
        if (distAtT1 >= input.getTolerance()) {
            entry->m_separatingNormal(3) = distAtT1;
            if (entry->m_numContactPoints)
                input.m_dispatcher->m_agent3Registered[entry->m_agentType].m_cleanupFunc(entry, agentData, in.m_contactMgr, *output.m_constraintOwner);
            numSkipped++;
            
            break;
        }
PROCESS:
        in.m_distAtT1 = distAtT1;
        in.m_aTb.setMulInverseMul(msA->getTransform(), msB->getTransform());
        input.m_dispatcher->m_agent3Registered[entry->m_agentType].m_processFunc(in, entry, agentData, &entry->m_separatingNormal, output);
        break;
    }
    case 6:     // STREAM_CALL_AGENT
        entry->m_agent->processCollision(*entry->m_collidable[0], *entry->m_collidable[1], input, output);
        break;
    }
}

// caller, only so that the compiler keeps the static function
void hkAgentNnMachine_ProcessTrack(hkpAgentNnEntry** entries, int num, int off, const hkpProcessCollisionInput& input, int& n, hkpProcessCollisionOutput& output)
{
    for (int i = 0; i < num; i++) {
        hkpAgentNnEntry* e = entries[i];
        hkAgentNnMachine_ProcessAgentTim(e, off, input, n, output);
    }
}
