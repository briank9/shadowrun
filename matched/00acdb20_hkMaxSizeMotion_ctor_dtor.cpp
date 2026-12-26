// STATUS: MATCH
// FUNCTION: 00acdb20
// NAME: hkMaxSizeMotion::ctor_dtor
// SIZE: 964
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Changes the motion object of a body between a fixed or keyframed and a moving one; the moving one is kept in store.
// hkRigidBodyMotionUtil: swaps the motion object of a rigid body (body of hkRigidBody::setMotionType).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int memoryType);
    void deallocateChunk(void* p, int nbytes, int memoryType);
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754); }
};
inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

__forceinline void memCpy16NonEmpty(void* dst, const void* src, int numQuads) {
    const hkUint32* src32 = (const hkUint32*)src;
    hkUint32* dst32 = (hkUint32*)dst;
    for (int i = 0; i < numQuads; i++) {
        dst32[0] = src32[0];
        dst32[1] = src32[1];
        dst32[2] = src32[2];
        dst32[3] = src32[3];
        dst32 += 4; src32 += 4;
    }
}

struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w; };
struct hkQuaternion { hkVector4 m_vec; };
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; __forceinline hkMatrix3() {} };
struct hkTransform { hkVector4 m_col0, m_col1, m_col2, m_translation; };
struct hkSweptTransform {
    hkVector4 m_centerOfMass0, m_centerOfMass1;
    hkQuaternion m_rotation0, m_rotation1;
    hkVector4 m_centerOfMassLocal;
};
struct hkMotionStateaa3cb0 {
    hkTransform m_transform;             // 0x00
    hkSweptTransform m_sweptTransform;   // 0x40
    hkVector4 m_deltaAngle;              // 0x90
    hkReal m_objectRadius;               // 0xa0
    hkReal m_maxLinearVelocity;          // 0xa4
    hkReal m_maxAngularVelocity;         // 0xa8
    hkReal m_linearDamping;              // 0xac
    hkReal m_angularDamping;             // 0xb0
    hkUint16 m_deactivationClass, m_b6;
    int m_b8, m_bc;
    __forceinline hkMotionStateaa3cb0() {}
    hkMotionStateaa3cb0& operator=(const hkMotionStateaa3cb0& o);
};
struct hkMaxSizeMotion;

struct hkReferencedObject {
    hkUint16 m_memSizeAndFlags;
    short m_referenceCount;
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject();
};
struct hkMotion : public hkReferencedObject {
    hkUint8 m_type;                              // 0x08
    hkUint8 m_deactivationIntegrateCounter;      // 0x09
    hkUint16 m_deactivationNumInactiveFrames[2]; // 0x0a
    hkMotionStateaa3cb0 m_motionState;                 // 0x10
    hkVector4 m_inertiaAndMassInv;               // 0xd0
    hkVector4 m_linearVelocity, m_angularVelocity; // 0xe0
    hkVector4 m_deactivationRefPosition[2];      // 0x100
    hkMaxSizeMotion* m_savedMotion;              // 0x120
    int m_savedQualityTypeIndex;                 // 0x124
    __forceinline hkMotion() : m_savedMotion(0) {}
    virtual void setMass(hkReal m);
    virtual void setMassInv(hkReal m);
    virtual void v3();
    virtual void getInertiaLocal(hkMatrix3& inertia) const;   // 0x10
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void getMotionStateAndVelocitiesAndDeactivationType(hkMotion* motionOut); // 0x5c
    virtual void setStepPosition(hkReal position, hkReal timestep);
    virtual void setStoredMotion(hkMaxSizeMotion* savedMotion); // 0x64
    hkReal getMass() const;
    __forceinline const hkVector4& getPosition() const { return m_motionState.m_transform.m_translation; }
    __forceinline const hkQuaternion& getRotation() const { return m_motionState.m_sweptTransform.m_rotation1; }
    __forceinline const hkVector4& getCenterOfMassLocal() const { return m_motionState.m_sweptTransform.m_centerOfMassLocal; }
    void setWorldSelectFlagsNeg(int f0, int f1, int counter);
};
struct hkKeyframedRigidMotion : public hkMotion {
    __forceinline hkKeyframedRigidMotion() {}
    hkKeyframedRigidMotion(const hkVector4& position, const hkQuaternion& rotation);
    virtual ~hkKeyframedRigidMotion();
    virtual void setStoredMotion(hkMaxSizeMotion* savedMotion);
};
struct hkFixedRigidMotion : public hkKeyframedRigidMotion {
    hkFixedRigidMotion(const hkVector4& position, const hkQuaternion& rotation);
};
struct hkMaxSizeMotion : public hkKeyframedRigidMotion {
    __forceinline hkMaxSizeMotion() {}
    static __forceinline void* operator new(unsigned int n) {
        hkReferencedObject* p = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk((int)n, 0x2c);
        p->m_memSizeAndFlags = (hkUint16)n;
        return p;
    }
    static __forceinline void operator delete(void* p) {
        hkThreadMemory::getInstance().deallocateChunk(p, ((hkReferencedObject*)p)->m_memSizeAndFlags, 0x2c);
    }
};
struct hkSimulation { int m_0[4]; hkReal m_currentTime; };
struct hkWorld {
    int m_0[2];
    hkSimulation* m_simulation;                    // 0x08
    char pad_c[0x2dd - 0xc];
    hkUint8 m_deactivationNumInactiveFramesSelectFlag0; // 0x2dd
    hkUint8 m_deactivationNumInactiveFramesSelectFlag1; // 0x2de
    hkUint8 m_deactivationIntegrateCounter;             // 0x2df
};
struct hkRigidBody {
    char pad_0[0x18];
    const void* m_collidableMotion;     // 0x18
    char pad_1c[0xe];
    hkUint16 m_qualityType;             // 0x2a
    char pad_2c[0x38];
    int m_64;                           // 0x64
    char pad_68[0x38];
    hkMotion m_motion;                  // 0xa0
};
void hkRigidBody_createMotion(int type, const hkVector4& position, const hkQuaternion& rotation, hkReal mass,
    const hkMatrix3& inertia, const hkVector4& centerOfMassLocal, hkReal maxLinearVelocity,
    hkReal maxAngularVelocity, hkMotion* motionBufferOut);
void hkSweptTransformUtil_freezeMotionState(hkReal time, hkMotionStateaa3cb0& motionState);

void setMotionType(hkRigidBody* body, int newState, bool toDynamic, bool preserveSaved, hkWorld* world)
{
    if (toDynamic) {
        if (!preserveSaved) {
            hkMotion* m = &body->m_motion;
            hkMaxSizeMotion* saved = m->m_savedMotion;
            m->getMotionStateAndVelocitiesAndDeactivationType(saved);
            saved->m_deactivationNumInactiveFrames[0] = 0;
            saved->m_deactivationNumInactiveFrames[1] = 0;
            body->m_qualityType = (hkUint16)m->m_savedQualityTypeIndex;
            memCpy16NonEmpty(&body->m_motion, saved, sizeof(hkMaxSizeMotion) >> 4);
            delete saved;
        }
        if (body->m_motion.m_type != newState && newState != 1) {
            hkMaxSizeMotion old;
            memCpy16NonEmpty(&old, &body->m_motion, sizeof(hkMaxSizeMotion) >> 4);
            hkMatrix3 inertia;
            body->m_motion.getInertiaLocal(inertia);
            hkRigidBody_createMotion(newState, old.getPosition(), old.getRotation(), old.getMass(), inertia,
                old.getCenterOfMassLocal(), old.m_motionState.m_maxLinearVelocity, old.m_motionState.m_maxAngularVelocity, &body->m_motion);
            hkMotion* m = &body->m_motion;
            old.hkMotion::getMotionStateAndVelocitiesAndDeactivationType(m);
            m->m_motionState.m_linearDamping = old.m_motionState.m_linearDamping;
            m->m_motionState.m_angularDamping = old.m_motionState.m_angularDamping;
        }
    } else {
        hkMaxSizeMotion old;
        memCpy16NonEmpty(&old, &body->m_motion, sizeof(hkMaxSizeMotion) >> 4);
        hkKeyframedRigidMotion* keyframed;
        if (newState == 7) {
            keyframed = new (&body->m_motion) hkFixedRigidMotion(body->m_motion.getPosition(), body->m_motion.getRotation());
            keyframed->m_motionState = old.m_motionState;
            keyframed->m_deactivationIntegrateCounter = old.m_deactivationIntegrateCounter;
            hkReal invDeltaTime = old.m_motionState.m_sweptTransform.m_centerOfMass1.w;
            if (invDeltaTime != 0.0f) {
                hkReal time = world ? world->m_simulation->m_currentTime : old.m_motionState.m_sweptTransform.m_centerOfMass0.w + 1.0f / invDeltaTime;
                hkSweptTransformUtil_freezeMotionState(time, keyframed->m_motionState);
            }
        } else {
            keyframed = new (&body->m_motion) hkKeyframedRigidMotion(body->m_motion.getPosition(), body->m_motion.getRotation());
            old.hkMotion::getMotionStateAndVelocitiesAndDeactivationType(keyframed);
        }
        if (preserveSaved) {
            hkMaxSizeMotion* saved = new hkMaxSizeMotion();
            hkUint16 memSize = saved->m_memSizeAndFlags;
            memCpy16NonEmpty(saved, &old, sizeof(hkMaxSizeMotion) >> 4);
            saved->m_memSizeAndFlags = memSize;
            saved->m_referenceCount = 1;
            keyframed->m_savedMotion = saved;
            keyframed->m_savedQualityTypeIndex = body->m_qualityType;
        } else {
            keyframed->setStoredMotion(old.m_savedMotion);
            keyframed->m_savedQualityTypeIndex = old.m_savedQualityTypeIndex;
        }
        body->m_64 = 0;
        body->m_qualityType = newState == 7 ? 1 : 2;
    }
    body->m_collidableMotion = &body->m_motion.m_motionState;
    if (world)
        body->m_motion.setWorldSelectFlagsNeg(world->m_deactivationNumInactiveFramesSelectFlag0,
            world->m_deactivationNumInactiveFramesSelectFlag1, world->m_deactivationIntegrateCounter);
}
