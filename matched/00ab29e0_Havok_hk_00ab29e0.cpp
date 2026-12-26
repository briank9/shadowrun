// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates the motion object for a kind of motion in the given memory, with mass, inertia, middle and largest speeds.
// NAME: hkRigidBody_createMotion
// hkRigidBody_createMotion (stock Havok hkRigidBody.cpp): placement new per motion type.
typedef float hkReal;

inline void* operator new(unsigned int, void* p) throw() { return p; }
inline void operator delete(void*, void*) throw() {}

struct hkVector4 { hkReal x, y, z, w; };
struct hkQuaternion { hkVector4 m_vec; };
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    const hkReal& operator()(int r, int c) const { return (&(&m_col0)[c].x)[r]; }
};

namespace hkMath {
    hkReal min2(hkReal a, hkReal b);
    hkReal max2(hkReal a, hkReal b);
}

struct hkMotionState {
    char pad[0xb0];
    hkReal m_maxLinearVelocity;   // 0xb4
    hkReal m_maxAngularVelocity;  // 0xb8
    char padbc[0x0a];
    unsigned short m_deactivationClass; // 0xc6
};

struct hkMotion {
    enum MotionType {
        MOTION_INVALID, MOTION_DYNAMIC, MOTION_SPHERE_INERTIA, MOTION_STABILIZED_SPHERE_INERTIA,
        MOTION_BOX_INERTIA, MOTION_STABILIZED_BOX_INERTIA, MOTION_KEYFRAMED, MOTION_FIXED,
        MOTION_THIN_BOX_INERTIA
    };
    virtual void v0();
    virtual void v1();
    virtual void setMass(hkReal m);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void setInertiaLocal(const hkMatrix3& inertia);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void setCenterOfMassInLocal(const hkVector4& c);
    hkMotionState m_motionState_pad;
};

struct hkSphereMotion : hkMotion { hkSphereMotion(const hkVector4& p, const hkQuaternion& r); };
struct hkStabilizedSphereMotion : hkMotion { hkStabilizedSphereMotion(const hkVector4& p, const hkQuaternion& r); };
struct hkBoxMotion : hkMotion { hkBoxMotion(const hkVector4& p, const hkQuaternion& r); };
struct hkStabilizedBoxMotion : hkMotion { hkStabilizedBoxMotion(const hkVector4& p, const hkQuaternion& r); };
struct hkThinBoxMotion : hkMotion { hkThinBoxMotion(const hkVector4& p, const hkQuaternion& r); };
struct hkKeyframedRigidMotion : hkMotion { hkKeyframedRigidMotion(const hkVector4& p, const hkQuaternion& r); };
struct hkFixedRigidMotion : hkMotion { hkFixedRigidMotion(const hkVector4& p, const hkQuaternion& r); };

// FUNCTION: 00ab29e0
void hkRigidBody_createMotion(hkMotion::MotionType motionType, const hkVector4& position,
    const hkQuaternion& rotation, hkReal mass, const hkMatrix3& inertiaLocal,
    const hkVector4& centreOfMassLocal, hkReal maxLinearVelocity, hkReal maxAngularVelocity, void* memory)
{
    hkMotion* motion;
    switch (motionType)
    {
        case hkMotion::MOTION_SPHERE_INERTIA:
            motion = new (memory) hkSphereMotion(position, rotation);
            break;
        case hkMotion::MOTION_BOX_INERTIA:
            motion = new (memory) hkBoxMotion(position, rotation);
            break;
        case hkMotion::MOTION_THIN_BOX_INERTIA:
            motion = new (memory) hkThinBoxMotion(position, rotation);
            break;
        case hkMotion::MOTION_STABILIZED_SPHERE_INERTIA:
            motion = new (memory) hkStabilizedSphereMotion(position, rotation);
            break;
        case hkMotion::MOTION_STABILIZED_BOX_INERTIA:
            motion = new (memory) hkStabilizedBoxMotion(position, rotation);
            break;
        case hkMotion::MOTION_DYNAMIC:
        {
            hkReal i0 = inertiaLocal(0,0);
            hkReal i1 = inertiaLocal(1,1);
            hkReal i2 = inertiaLocal(2,2);
            hkReal minInertia = hkMath::min2(i0, hkMath::min2(i1, i2));
            hkReal maxInertia = hkMath::max2(i0, hkMath::max2(i1, i2));
            if (maxInertia * 0.8f < minInertia)
                motion = new (memory) hkSphereMotion(position, rotation);
            else
                motion = new (memory) hkBoxMotion(position, rotation);
            break;
        }
        case hkMotion::MOTION_KEYFRAMED:
            maxLinearVelocity = 1000000.0f;
            maxAngularVelocity = 1000000.0f;
            motion = new (memory) hkKeyframedRigidMotion(position, rotation);
            break;
        case hkMotion::MOTION_FIXED:
        default:
            motion = new (memory) hkFixedRigidMotion(position, rotation);
            break;
    }
    if (motionType != hkMotion::MOTION_KEYFRAMED)
    {
        motion->setInertiaLocal(inertiaLocal);
        motion->setCenterOfMassInLocal(centreOfMassLocal);
        motion->setMass(mass);
    }
    motion->m_motionState_pad.m_maxLinearVelocity = maxLinearVelocity;
    motion->m_motionState_pad.m_deactivationClass = 0x14;
    motion->m_motionState_pad.m_maxAngularVelocity = maxAngularVelocity;

}

