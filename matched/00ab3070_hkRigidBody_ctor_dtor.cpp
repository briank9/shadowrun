// FUNCTION: 0x00ab3070
// STATUS: PARTIAL
// FLAGS: /O2 /GS-

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkRigidBodyCinfo {
    unsigned int m_collisionFilterInfo; // 0x00
    unsigned int m_shape;               // 0x04
    unsigned char m_allowedPenetrationDepthOrType; // 0x08
    char pad09;
    short m_collisionResponse;          // 0x0a
    int pad0c;
    hkVec4 m_position;                  // 0x10
    hkVec4 m_rotation;                  // 0x20
    hkVec4 m_linearVelocity;            // 0x30
    hkVec4 m_angularVelocity;           // 0x40
    float m_inertiaTensor[12];          // 0x50..0x7f
    hkVec4 m_centerOfMass;              // 0x80
    float m_mass;                       // 0x90
    float m_friction;                   // 0x94
    float m_restitution;                // 0x98
    float m_linearDamping;              // 0x9c
    float m_angularDamping;             // 0xa0
    float m_maxLinearVelocity;          // 0xa4
    float m_maxAngularVelocity;         // 0xa8
    float m_timeFactor;                 // 0xac
    char m_motionType;                  // 0xb0
    char m_enableDeactivation;          // 0xb1
    char m_solverDeactivation;          // 0xb2
    char m_qualityType;                 // 0xb3
    unsigned char m_autoRemoveLevel;    // 0xb4
    unsigned char m_bB5;                // 0xb5
};

struct hkMotion {
    void** vtbl;
    char pad04[4];
    unsigned char m_type;
    char pad09[0xa7];
    float m_fB4;
    float m_fB8;
    void setDeactivation(int mode);
};

extern "C" void __cdecl InitMotion(int type, const hkVec4* pos, const hkVec4* rot, float mass,
    const float* inertia, const hkVec4* com, float maxLin, float maxAng, hkMotion* out);
extern float g_defaultTimeFactor;

class hkEntity {
public:
    char pad[0xa0];
    hkEntity(unsigned int shape);
    void wakeUp();
    void enableDeactivation(int flag);
    void computeRadius(void* shape, void* out);
    void applyDefaultRadius(void* out);
};

class hkRigidBody : public hkEntity {
public:
    char pad00[0x10 - 0x00]; // wait base already 0xa0
    hkRigidBody(const hkRigidBodyCinfo& info);
};

// Placeholder minimal compile check
void* hkRigidBody_stub(const hkRigidBodyCinfo& info) { return (void*)&info; }
