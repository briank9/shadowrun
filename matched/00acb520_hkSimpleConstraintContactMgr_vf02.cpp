// FUNCTION: 0x00acb520
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 12.1% align(16) and signed <=0xfe match structure, frame size differs

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkContactPoint {
    hkVec4 m_position;   // 0x00
    hkVec4 m_separatingNormal; // 0x10
};

struct hkCdBody {
    char pad_0[0xc];
    hkCdBody* m_parent;  // 0x0c
    signed char m_motionOffset; // 0x10
};

struct hkRigidBody {
    char pad_0[0x5c];
    float m_friction;     // 0x5c
    float m_restitution;  // 0x60
    char pad_64[0x118];
    float m_invMass;      // 0x17c
    char pad_180[0x54];
    short m_numContactPointListeners; // 0x1d4

    void getPointVelocity(const hkVec4& pos, hkVec4& out) {
        typedef void (__thiscall *Fn)(hkRigidBody*, const hkVec4*, hkVec4*);
        ((Fn)0x008c95e0)(this, &pos, &out);
    }
};

struct hkContactPointProperties {
    float m_userData0;    // 0x00
    float m_userData1;    // 0x04
    char pad_8[4];
    unsigned short m_friction; // 0x0c
    unsigned char m_restitution; // 0x0e
    char pad_f[1];
    float m_maxImpulse;   // 0x10
};

struct hkContactPointAddedEvent {
    hkCdBody* m_bodyA;     // 0x00
    hkCdBody* m_bodyB;     // 0x04
    int m_type;            // 0x08
    int m_f0c;             // 0x0c
    hkContactPoint* m_contactPoint; // 0x10
    int m_f14;             // 0x14
    void* m_properties;    // 0x18
    float m_projectedVelocity; // 0x1c
    int m_status;          // 0x20
    void* m_mgr;           // 0x24
    int m_f28;             // 0x28
    int m_f2c;             // 0x2c
    unsigned short m_contactPointId; // 0x30
    unsigned short m_flags; // 0x32
};

struct hkMgrSub {
    char pad_0[4];
    unsigned short m_count; // 0x04
};

struct hkProcessCollisionOutput {
    char pad_0[4];
    void** m_constraintOwner; // 0x04
};

struct hkSimpleConstraintContactMgr {
    void** vtbl;
    char pad_4[0x8];
    int m_contactMgrListener; // 0x0c
    unsigned short m_numContactPoints; // 0x10
    unsigned short m_flags;   // 0x12
    char m_atom[0x24];        // 0x14
    int m_constraint;         // 0x38
    hkMgrSub* m_sub;          // 0x3c
    char pad_40[4];
    char m_atom44;            // 0x44
};

static inline hkRigidBody* getRootBody(hkCdBody* body) {
    hkCdBody* cur = body;
    while (cur->m_parent != 0) {
        cur = cur->m_parent;
    }
    return (hkRigidBody*)((char*)cur + cur->m_motionOffset);
}

extern "C" unsigned short __fastcall hkSimpleConstraintContactMgr_vf02(
    hkSimpleConstraintContactMgr* self,
    int /*edx*/,
    hkCdBody* bodyA,
    hkCdBody* bodyB,
    int input,
    hkProcessCollisionOutput* output,
    int g,
    hkContactPoint* cp)
{
    int subCount = (int)self->m_sub->m_count;
    if ((int)self->m_numContactPoints + subCount <= 0xfe) {
        hkRigidBody* rbA = getRootBody(bodyA);
        hkRigidBody* rbB = getRootBody(bodyB);

        if (subCount == 0) {
            typedef void (__thiscall *AddFn)(void*, void*);
            ((AddFn)(*(void***)output->m_constraintOwner)[0x8 / 4])(output->m_constraintOwner, &self->m_atom44);
        }

        hkContactPoint* dstCp;
        hkContactPointProperties* props;
        typedef unsigned short (__thiscall *AllocCpFn)(void*, void*, hkContactPoint**, hkContactPointProperties**);
        unsigned short cpId = ((AllocCpFn)0x00ade3a0)(self->m_atom, output->m_constraintOwner, &dstCp, &props);

        *dstCp = *cp;

        hkVec4 velA, velB;
        rbA->getPointVelocity(cp->m_position, velA);
        rbB->getPointVelocity(cp->m_position, velB);

        float rvx = velA.x - velB.x;
        float rvy = velA.y - velB.y;
        float rvz = velA.z - velB.z;
        float projVel = cp->m_separatingNormal.y * rvy + cp->m_separatingNormal.x * rvx + cp->m_separatingNormal.z * rvz;

        float f = rbB->m_friction * rbA->m_friction;
        props->m_friction = (unsigned short)(int)(sqrt(f) * 256.0);

        float r = rbB->m_restitution * rbA->m_restitution;
        props->m_restitution = (unsigned char)(int)(sqrt(r) * 128.0);

        props->m_userData0 = 0.0f;

        hkContactPointAddedEvent ev;
        ev.m_bodyA = bodyA;
        ev.m_bodyB = bodyB;
        ev.m_type = 1;
        ev.m_f0c = (int)cp;
        ev.m_contactPoint = cp;
        ev.m_f14 = g;
        ev.m_properties = (props != 0) ? ((char*)props + 8) : 0;
        ev.m_projectedVelocity = projVel;
        ev.m_status = 0;
        ev.m_mgr = self;
        ev.m_f28 = input;
        ev.m_f2c = (int)output;
        ev.m_contactPointId = cpId;
        ev.m_flags = 0;

        typedef void (__cdecl *NotifyMgrFn)(int, hkContactPointAddedEvent*);
        ((NotifyMgrFn)0x00acc820)(self->m_contactMgrListener, &ev);

        if (rbA->m_numContactPointListeners != 0) {
            typedef void (__cdecl *NotifyRbFn)(hkRigidBody*, hkContactPointAddedEvent*);
            ((NotifyRbFn)0x00acc2e0)(rbA, &ev);
        }
        if (rbB->m_numContactPointListeners != 0) {
            typedef void (__cdecl *NotifyRbFn)(hkRigidBody*, hkContactPointAddedEvent*);
            ((NotifyRbFn)0x00acc2e0)(rbB, &ev);
        }

        if (ev.m_status != 1) {
            self->m_flags = ev.m_flags;
            float rest = (float)props->m_restitution * (float)0.0078125;
            if (rest == 0.0f && rbA->m_numContactPointListeners == 0 && rbB->m_numContactPointListeners == 0) {
                props->m_userData0 = (float)(1.0 / (rbB->m_invMass + rbA->m_invMass + 1e-10)) * (float)-0.2 * projVel;
                props->m_userData1 = 0.0f;
                props->m_maxImpulse = cp->m_separatingNormal.w;
                return cpId;
            }
            typedef void (__thiscall *FlagFn)(void*, int, int);
            ((FlagFn)(*(void***)output->m_constraintOwner)[0x10 / 4])(output->m_constraintOwner, self->m_constraint, 1);
            return cpId;
        }
        typedef void (__thiscall *RemoveFn)(hkSimpleConstraintContactMgr*, unsigned short, void*);
        ((RemoveFn)self->vtbl[0x10 / 4])(self, cpId, output->m_constraintOwner);
    }
    return 0xffff;
}
