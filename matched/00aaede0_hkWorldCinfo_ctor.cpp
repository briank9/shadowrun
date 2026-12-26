// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the settings for a world with their usual values: gravity -9.8, 500 meters in each direction, 4 solver rounds.
// NAME: hkWorldCinfo_ctor
// 00aaede0  hkWorldCinfo::ctor_dtor
// SIZE: 343

typedef unsigned char hkUint8;
struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = b; } hkBool& operator=(bool b) { m_bool = b; return *this; } };
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

struct hkVector4 {
    float x, y, z, w;
    void set(float a, float b, float c, float d = 0.0f) {
        x = a; y = b; z = c; w = d;
    }
    void setAll(float a) {
        x = a; y = a; z = a; w = 0.0f;
    }
};

struct hkReferencedObject {
    hkUint16 m_memSizeAndFlags; // +4
    hkUint16 m_referenceCount;  // +6
    virtual ~hkReferencedObject() {}
};

struct hkWorldCinfo : hkReferencedObject {
    char pad08[0x08];
    hkVector4 m_gravity;              // 0x10 (0, -9.8f, 0, 0)
    int m_broadPhaseQuerySize;        // 0x20 = 0x400
    float m_contactRestingVelocity;   // 0x24 = 3.40282e38f (0x7f7fffee)
    hkUint8 m_broadPhaseBorderBehaviour; // 0x28 = 0
    char pad29[0x07];
    hkVector4 m_broadPhaseWorldMin;   // 0x30 (-500, -500, -500, 0)
    hkVector4 m_broadPhaseWorldMax;   // 0x40 (500, 500, 500, 0)
    float m_collisionTolerance;       // 0x50 = 0.1f
    void* m_collisionFilter;          // 0x54 = 0
    void* m_convexListFilter;         // 0x58 = 0
    float m_expectedMaxLinearVelocity;// 0x5c = 200.0f
    int m_sizeOfToiEventQueue;        // 0x60 = 0xfa
    float m_expectedMinPsiDeltaTime;  // 0x64 = 1.0f / 30.0f
    void* m_memoryWatchDog;           // 0x68 = 0
    int m_broadPhaseNumMarkers;       // 0x6c = 0
    hkUint8 m_contactPointGeneration; // 0x70 = 2
    char pad71[0x03];
    float m_solverTau;                // 0x74 = 0.6f
    float m_solverDamp;               // 0x78 = 1.0f
    int m_solverIterations;           // 0x7c = 4
    int m_solverMicrosteps;           // 0x80 = 1
    hkBool m_forceCoherentConstraintOrderingInSolver; // 0x84 = 0
    char pad85[0x03];
    float m_snapCollisionToConvexEdgeThreshold;    // 0x88 = 0.524f
    float m_snapCollisionToConcaveEdgeThreshold;   // 0x8c = 0.698f
    hkBool m_enableToiWeldRejection; // 0x90 = 0
    char pad91[0x03];
    float m_enableDeprecatedWelding;  // 0x94 = 0.01f
    int m_98;                         // 0x98 = 0x14
    float m_9c;                       // 0x9c = 0.1f
    float m_a0;                       // 0xa0 = 1.0f
    hkBool m_a4;                     // 0xa4 = 0
    hkBool m_a5;                     // 0xa5 = 0
    hkBool m_a6;                     // 0xa6 = 0
    hkBool m_a7;                     // 0xa7 = 1
    hkBool m_a8;                     // 0xa8 = 0
    char pada9[0x03];
    float m_ac;                       // 0xac = 0.02f
    float m_b0;                       // 0xb0 = 0.2f
    hkBool m_b4;                     // 0xb4 = 1
    hkUint8 m_b5;                     // 0xb5 = 2
    hkBool m_b6;                     // 0xb6 = 1
    char padb7[0x01];
    int m_b8;                         // 0xb8 = 0x40
    hkBool m_bc;                     // 0xbc = 1
    char padbd[0x03];
    float m_c0;                       // 0xc0 = 0.0001f

    hkWorldCinfo();
};

static inline float fbits(unsigned int x) {
    return *(float*)&x;
}

// FUNCTION: 00aaede0
hkWorldCinfo::hkWorldCinfo() {
    m_referenceCount = 1;
    m_gravity.set(0.0f, -9.8f, 0.0f);
    m_b6 = true;
    m_broadPhaseQuerySize = 0x400;
    m_broadPhaseWorldMin.setAll(-500.0f);
    m_broadPhaseWorldMax.setAll(500.0f);
    m_collisionFilter = 0;
    m_convexListFilter = 0;
    m_solverTau = 0.6f;
    m_broadPhaseNumMarkers = 0;
    m_sizeOfToiEventQueue = 0xfa;
    m_solverDamp = 1.0f;
    m_solverIterations = 4;
    m_solverMicrosteps = 1;
    m_contactRestingVelocity = 3.40282e+38f;
    m_forceCoherentConstraintOrderingInSolver = false;
    m_snapCollisionToConvexEdgeThreshold = 0.524f;
    m_snapCollisionToConcaveEdgeThreshold = 0.698f;
    m_enableToiWeldRejection = false;
    m_collisionTolerance = 0.1f;
    m_broadPhaseBorderBehaviour = 0;
    m_98 = 0x14;
    m_b0 = 0.2f;
    m_ac = 0.02f;
    m_expectedMaxLinearVelocity = 200.0f;
    m_expectedMinPsiDeltaTime = 1.0f / 30.0f;
    m_enableDeprecatedWelding = 0.01f;
    m_b4 = true;
    m_a7 = true;
    m_a8 = false;
    m_9c = 0.1f;
    m_b8 = 0x40;
    m_a0 = 1.0f;
    m_a4 = false;
    m_a5 = false;
    m_c0 = 0.0001f;
    m_a6 = false;
    m_contactPointGeneration = 2;
    m_b5 = 2;
    m_memoryWatchDog = 0;
    m_bc = true;
}
