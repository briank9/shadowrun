// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the settings for a body with their usual values: mass 1, friction 0.5, no damping of the movement, 0.05 of the turning.
// NAME: hkRigidBodyCinfo_ctor
// hkpRigidBodyCinfo-style default ctor (x87 Havok code, returns this)

struct hkVector4 {
    float x, y, z, w;
    void setZero4() { x = y = z = w = 0.0f; }
};

struct hkQuaternion {
    hkVector4 v;
    void setIdentity() { v.x = 0.0f; v.y = 0.0f; v.z = 0.0f; v.w = 1.0f; }
};

struct hkMatrix3 {
    hkVector4 c0, c1, c2;
    void setZero() {
        c0.x = 0.0f; c0.y = 0.0f; c0.z = 0.0f; c0.w = 0.0f;
        c1.x = 0.0f; c1.y = 0.0f; c1.z = 0.0f; c1.w = 0.0f;
        c2.x = 0.0f; c2.y = 0.0f; c2.z = 0.0f; c2.w = 0.0f;
    }
    void setIdentity() { setZero(); volatile float* d = &c0.x; d[0] = 1.0f; d[5] = 1.0f; d[10] = 1.0f; }
};

struct RigidBodyCinfo {
    unsigned m_collisionFilterInfo;     // 0
    void* m_shape;                      // 4
    char m_collisionResponse;           // 8
    char pad9;
    unsigned short m_processContactCallbackDelay; // a
    int padc;
    hkVector4 m_position;               // 10
    hkQuaternion m_rotation;            // 20
    hkVector4 m_linearVelocity;         // 30
    hkVector4 m_angularVelocity;        // 40
    hkMatrix3 m_inertiaTensor;          // 50
    hkVector4 m_centerOfMass;           // 80
    float m_mass;                       // 90
    float m_linearDamping;              // 94
    float m_angularDamping;             // 98
    float m_friction;                   // 9c
    float m_restitution;                // a0
    float m_maxLinearVelocity;          // a4
    float m_maxAngularVelocity;         // a8
    float m_allowedPenetrationDepth;    // ac
    char m_motionType;                  // b0
    char m_qualityType;                 // b1
    char m_solverDeactivation;          // b2
    char m_b3;                          // b3
    char m_autoRemoveLevel;             // b4
    char m_b5;                          // b5

    RigidBodyCinfo();
};

// FUNCTION: 00ac2090
RigidBodyCinfo::RigidBodyCinfo()
{
    m_position.setZero4();
    m_rotation.setIdentity();
    m_linearVelocity.setZero4();
    m_angularVelocity.setZero4();
    m_inertiaTensor.setIdentity();
    m_centerOfMass.setZero4();
    m_mass = 1.0f;
    m_qualityType = 2;
    m_solverDeactivation = 2;
    m_motionType = 1;
    m_linearDamping = 0.0f;
    m_b3 = 0;
    m_collisionResponse = 1;
    m_angularDamping = 0.05f;
    m_processContactCallbackDelay = 0xffff;
    m_collisionFilterInfo = 0;
    m_friction = 0.5f;
    m_shape = 0;
    m_autoRemoveLevel = 0;
    m_restitution = 0.4f;
    m_maxLinearVelocity = 200.0f;
    m_maxAngularVelocity = 200.0f;
    m_allowedPenetrationDepth = -1.0f;
    *(volatile char*)&m_b5 = 0;
}
