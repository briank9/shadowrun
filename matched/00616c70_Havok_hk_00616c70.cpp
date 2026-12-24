// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Files] Saves the settings of a rigid body: mass, damping, friction, speed limits, collision filter, shape and inertia.
// NAME: Havok_SaveRigidBody
#include <intrin.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
};

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
};

struct hkpRigidBodyCinfo {
    unsigned int m_collisionFilterInfo;      // 0x00
    const void* m_shape;                     // 0x04
    signed char m_collisionResponse;         // 0x08
    unsigned short m_processContactCallbackDelay; // 0x0a
    hkVector4 m_position;                    // 0x10
    hkVector4 m_rotation;                    // 0x20
    hkVector4 m_linearVelocity;              // 0x30
    hkVector4 m_angularVelocity;             // 0x40
    hkMatrix3 m_inertiaTensor;               // 0x50
    hkVector4 m_centerOfMass;                // 0x80
    float m_mass;                            // 0x90
    float m_linearDamping;                   // 0x94
    float m_angularDamping;                  // 0x98
    float m_friction;                        // 0x9c
    float m_restitution;                     // 0xa0
    float m_maxLinearVelocity;               // 0xa4
    float m_maxAngularVelocity;              // 0xa8
    float m_allowedPenetrationDepth;         // 0xac
    signed char m_motionType;                // 0xb0
    signed char m_qualityType;
    char pad_b2[0xe];

    hkpRigidBodyCinfo();                     // 0xac2090
};

struct hkpRigidBody {
    char pad_00[0x10];
    void* m_userData;                        // 0x10
    char pad_14[0x16];
    unsigned short m_2a;                     // 0x2a
    unsigned int m_2c;                       // 0x2c
    void getCinfo(hkpRigidBodyCinfo& info) const; // 0xab3270
};

struct OStream {
    virtual void m00();
    virtual void m04();
    virtual void m08();
    virtual void m0c();
    virtual void m10();
    virtual void m14();
    virtual void m18();
    virtual OStream* write(const void* data, int size); // 0x1c
};

struct Id8 {
    unsigned int a, b;
};
extern Id8 g_nullId;

struct Vec3 {
    float x, y, z;
};

struct InertiaRecord {
    Vec3 r0, r1, r2, com;
};

int hk_00609640(int motionType);      // 0x609640
int hk_006096a0(int v);               // 0x6096a0
Id8* Obj_GetValueAt08(void* obj);     // 0x62dfb0

// FUNCTION: 00616c70
void hk_00616c70(OStream* s, const hkpRigidBody* body) {
    hkpRigidBodyCinfo ci;
    body->getCinfo(ci);

    s->write(&ci.m_mass, 4)->write(&ci.m_linearDamping, 4)->write(&ci.m_angularDamping, 4);
    {
        int t = hk_00609640(J_((int)ci.m_motionType));
        s->write(&ci.m_friction, 4)->write(&ci.m_restitution, 4)->write(&t, 4);
    }
    s->write(&ci.m_maxLinearVelocity, 4)->write(&ci.m_maxAngularVelocity, 4)->write(&ci.m_allowedPenetrationDepth, 4);
    {
        int t = hk_006096a0(J_((int)body->m_2a));
        s->write(&t, 4);
    }
    {
        unsigned int t = body->m_2c & 0x1f;
        s->write(&t, 4);
    }
    if (body->m_userData) {
        const Id8* __restrict p = Obj_GetValueAt08(body->m_userData);
        Id8 id = *p;
        s->write(&id, 8);
    } else {
        s->write(&g_nullId, 8);
    }
    InertiaRecord r;
    r.r0.x = ci.m_inertiaTensor.m_col0.x; r.r0.y = ci.m_inertiaTensor.m_col0.y; r.r0.z = ci.m_inertiaTensor.m_col0.z;
    r.r1.x = ci.m_inertiaTensor.m_col1.x; r.r1.y = ci.m_inertiaTensor.m_col1.y; r.r1.z = ci.m_inertiaTensor.m_col1.z;
    r.r2.x = ci.m_inertiaTensor.m_col2.x; r.r2.y = ci.m_inertiaTensor.m_col2.y; r.r2.z = ci.m_inertiaTensor.m_col2.z;
    r.com.x = ci.m_centerOfMass.x; r.com.y = ci.m_centerOfMass.y; r.com.z = ci.m_centerOfMass.z;
    s->write(&r, 0x30);
}
