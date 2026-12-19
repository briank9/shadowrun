// STATUS: 2.7% partial
// FUNCTION: 0x00aa85d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkVec4 {
    float x, y, z, w;
};

template<typename T>
struct hkArray {
    T* data;
    int size;
    int capAndFlags;
    hkArray() : data(0), size(0), capAndFlags(0x80000000) {}
};

struct hkMemMgr {
    void* allocPool(int bucket);
    void* allocSized(int size, int type);
    char pad00[0x40];
    void* pool40; // 0x40
    int count44;  // 0x44
    char pad48[0x10];
    void* pool58; // 0x58
    int count5C;  // 0x5C
    void* pool60; // 0x60
    int count64;  // 0x64
    void* pool68; // 0x68
    int count6C;  // 0x6C
    char pad70[0x20];
    void* pool90; // 0x90
    int count94;  // 0x94
};

struct hkSolverInfo {
    float m_tau;                     // 0x00
    float m_damping;                 // 0x04
    float m_frictionTau;             // 0x08
    hkVec4 m_globalAcceleration;     // 0x0C
    float m_contactRestingVelocity;  // 0x1C
    char pad20[0x184];
};

struct hkWorldCinfo {
    char pad00[0x10];
    hkVec4 gravity;                  // 0x10
    int broadPhaseQuerySize;         // 0x20
    float contactRestingVelocity;    // 0x24
    unsigned char broadPhaseType;    // 0x28
    char pad29[0x07];
    hkVec4 worldMin;                 // 0x30
    hkVec4 worldMax;                 // 0x40
    float collisionTolerance;        // 0x50
    void* collisionFilter;           // 0x54
    void* convexListFilter;          // 0x58
    float expectedMaxLinearVelocity; // 0x5C
    int sizeOfGjkCache;              // 0x60
    float expectedDeltaTime;         // 0x64
    void* memoryWatchDog;            // 0x68
    int broadPhaseNumMarkers;        // 0x6C
    unsigned char contactPointGeneration; // 0x70
    char pad71[0x03];
    float solverTau;                 // 0x74
    float solverDamping;             // 0x78
    int solverIterations;            // 0x7C
    int solverMicrosteps;            // 0x80
    unsigned char forceCoherentConstraintOrdering; // 0x84
    char pad85[0x03];
    float snapCollisionToConvexEdgeThreshold; // 0x88
    float snapCollisionToConcaveEdgeThreshold; // 0x8C
    unsigned char enableToiWeldRejection; // 0x90
    char pad91[0x03];
    float iterativeLinearCastEarlyOutDistance; // 0x94
    int iterativeLinearCastMaxIterations; // 0x98
    float deactivationNumInactiveFramesSelectFlag0; // 0x9C
    float deactivationNumInactiveFramesSelectFlag1; // 0xA0
    unsigned char enableDeactivation; // 0xA4
    unsigned char shouldActivateOnRigidBodyTransformChange; // 0xA5
    unsigned char deactivationReferenceDistance; // 0xA6
    unsigned char enableCreationPlugin; // 0xA7
    unsigned char autoUpdateKdTree;   // 0xA8
    char padA9[0x03];
    float minDesiredIslandSize;       // 0xAC
    float toIContactRotationSpeed;    // 0xB0
    unsigned char processActionsInSingleThread; // 0xB4
    unsigned char simulationType;     // 0xB5
    unsigned char fireCollisionCallbacks; // 0xB6
    char padB7[0x01];
    int multiThreadCheck;             // 0xB8
    unsigned char frameMarkerPsiSnap; // 0xBC
    char padBD[0x03];
    float maxConstraintViolation;     // 0xC0
};

struct hkWorld {
    void** vtbl;                      // 0x00
    unsigned short memSize;           // 0x04
    unsigned short refCount;          // 0x06
    void* simulation;                 // 0x08
    char pad0C[0x04];
    hkVec4 gravity;                   // 0x10
    void* fixedIsland;                // 0x20
    void* fixedRigidBody;             // 0x24
    hkArray<void*> activeIslands;     // 0x28
    hkArray<void*> inactiveIslands;   // 0x34
    hkArray<void*> dirtyIslands;      // 0x40
    void* maintenanceMgr;             // 0x4C
    void* memoryWatchDog;             // 0x50
    void* broadPhase;                 // 0x54
    void* broadPhaseDispatcher;       // 0x58
    void* phantomBpListener;          // 0x5C
    void* entityBpListener;           // 0x60
    void* bpBorderListener;           // 0x64
    void* collisionInput;             // 0x68
    void* collisionFilter;            // 0x6C
    void* collisionDispatcher;        // 0x70
    void* convexListFilter;           // 0x74
    void* pendingOperations;          // 0x78
    hkArray<void*> pendingOpsArr;     // 0x7C
    unsigned char m88;                // 0x88
    unsigned char m89;                // 0x89
    char pad8A[0x02];
    int m8C;                          // 0x8C
    int m90;                          // 0x90
    int m94;                          // 0x94
    unsigned short m98;               // 0x98
    char pad9A[0x02];
    unsigned char frameMarker;        // 0x9C
    char pad9D[0x03];
    int multiThreadCheck;             // 0xA0
    void* csA4;                       // 0xA4
    void* csA8;                       // 0xA8
    void* csAC;                       // 0xAC
    void* csB0;                       // 0xB0
    hkArray<void*> arrB4;             // 0xB4
    unsigned char fireCallbacks;      // 0xC0
    char padC1[0x03];
    float snapConvex;                 // 0xC4
    float snapConcave;                // 0xC8
    unsigned char enableToiWeld;      // 0xCC
    unsigned char processActions;     // 0xCD
    unsigned char autoUpdateKdTree;   // 0xCE
    unsigned char enableCreation;     // 0xCF
    float deact0;                     // 0xD0
    float deact1;                     // 0xD4
    float minIsland;                  // 0xD8
    float toiRot;                     // 0xDC
    int simulationType;               // 0xE0
    int mE4;                          // 0xE4
    hkArray<void*> listeners[13];     // 0xE8..0x183
    void* phantomOverlapListener;     // 0x184
    char pad188[0x08];
    int m190;                         // 0x190
    char pad194[0x04];
    float m198;                       // 0x198
    char pad19C[0x04];
    float m1A0;                       // 0x1A0
    char pad1A4[0x5C];
    float contactRestingVelocity;     // 0x200
    float solverParams[6][8];         // 0x204..0x2CB
    int solverIterations;             // 0x2CC
    int solverMicrosteps;             // 0x2D0
    float invMicrosteps;              // 0x2D4
    float invIterations;              // 0x2D8
    unsigned char forceCoherent;      // 0x2DC
    unsigned char enableDeact;        // 0x2DD
    unsigned char activateOnMove;     // 0x2DE
    unsigned char deactRefDist;       // 0x2DF
    hkVec4 worldMin;                  // 0x2E0
    hkVec4 worldMax;                  // 0x2F0
    int broadPhaseNumMarkers;         // 0x300
    int sizeOfGjkCache;               // 0x304
    int broadPhaseQuerySize;          // 0x308
    int broadPhaseQuerySizeHalf;      // 0x30C
    unsigned char contactPointGen;    // 0x310

    hkWorld(const hkWorldCinfo& info, unsigned int version);
};

extern unsigned long g_tlsMemMgr;
extern void* (*g_createBroadPhase)(const hkVec4*, const hkVec4*, int);

hkWorld::hkWorld(const hkWorldCinfo& info, unsigned int version) {
    (void)version;
    refCount = 1;
    m94 = -47;
    m98 = 0;
    mE4 = -1;

    hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
    void* p = mgr->pool68;
    if (!p) {
        p = mgr->allocPool(6);
    } else {
        mgr->count6C--;
        mgr->pool68 = *(void**)p;
    }
    pendingOperations = p;
    m8C = 0;
    m88 = 0;
    m89 = 1;
    csA4 = 0;
    csB0 = 0;
    csA8 = 0;
    csAC = 0;
    m90 = 1;

    worldMin = info.worldMin;
    worldMax = info.worldMax;
    broadPhaseNumMarkers = info.broadPhaseNumMarkers;
    broadPhase = g_createBroadPhase(&worldMin, &worldMax, info.broadPhaseNumMarkers);
    broadPhaseQuerySize = info.broadPhaseQuerySize;
    broadPhaseQuerySizeHalf = info.broadPhaseQuerySize / 2;
    sizeOfGjkCache = info.sizeOfGjkCache;

    gravity = info.gravity;
    snapConvex = info.snapCollisionToConvexEdgeThreshold;
    snapConcave = info.snapCollisionToConcaveEdgeThreshold;
    enableToiWeld = info.enableToiWeldRejection;
    enableCreation = info.enableCreationPlugin;
    autoUpdateKdTree = info.autoUpdateKdTree;
    toiRot = info.toIContactRotationSpeed;
    deact0 = info.deactivationNumInactiveFramesSelectFlag0;
    deact1 = info.deactivationNumInactiveFramesSelectFlag1;
    minIsland = info.minDesiredIslandSize;
    m1A0 = 1.0f;

    contactRestingVelocity = info.contactRestingVelocity;
    solverIterations = info.solverIterations;
    invIterations = 1.0f / (float)info.solverIterations;
    solverMicrosteps = info.solverMicrosteps;
    invMicrosteps = 1.0f / (float)info.solverMicrosteps;
    forceCoherent = info.forceCoherentConstraintOrdering;
    enableDeact = info.enableDeactivation;
    activateOnMove = info.shouldActivateOnRigidBodyTransformChange;
    deactRefDist = info.deactivationReferenceDistance;

    float gLen = (float)sqrt(gravity.x * gravity.x + gravity.y * gravity.y + gravity.z * gravity.z);
    if (gLen == 0.0f) gLen = 9.81f;

    for (int i = 0; i < 6; ++i) {
        float damp, tau, maxVel;
        switch (i) {
            case 0:
            case 1:
                damp = 1.1920929e-07f; tau = 0.0f; maxVel = 1000.0f; break;
            case 2:
                damp = 0.01f; tau = 0.08f; maxVel = 0.1f; break;
            case 3:
                damp = 0.017f; tau = 0.2f; maxVel = 0.1f; break;
            case 4:
                damp = 0.02f; tau = 0.3f; maxVel = 0.1f; break;
            default:
                damp = 0.025f; tau = 0.4f; maxVel = 0.05f; break;
        }
        float* row = solverParams[i];
        ((short*)row)[8] = (short)((float)solverIterations * maxVel / 0.016f);
        float d = damp * gLen;
        row[2] = 1.0f - invIterations * 0.016f * ((tau * gLen) / d);
        row[0] = 1.0f / d;
        row[1] = 1.0f / (d * gLen * 0.1f);
        row[3] = (tau <= 0.0f) ? 2.1267625e+37f : (invIterations * 0.016f) / tau;
        row[5] = info.minDesiredIslandSize * info.minDesiredIslandSize;
        row[6] = (info.minDesiredIslandSize * 4.0f) * (info.minDesiredIslandSize * 4.0f);
    }

    memoryWatchDog = info.memoryWatchDog;
    fireCallbacks = info.fireCollisionCallbacks;
    processActions = info.fireCollisionCallbacks ? info.processActionsInSingleThread : 0;
    frameMarker = info.frameMarkerPsiSnap;
    simulationType = info.simulationType;
    contactPointGen = info.contactPointGeneration;
    m198 = 0.0f;
}
