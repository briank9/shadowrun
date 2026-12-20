// FUNCTION: 0x00aa85d0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

#include <math.h>

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" void __stdcall InitializeCriticalSectionAndSpinCount(void* lpCriticalSection, unsigned long dwSpinCount);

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

struct hkReferencedObject {
    void** vtbl;
    unsigned short memSize;
    unsigned short refCount;
    void addReference() { if (memSize != 0) ++refCount; }
    void removeReference() {
        if (memSize != 0 && --refCount == 0) {
            typedef void (__thiscall *DtorFn)(hkReferencedObject*, int);
            ((DtorFn)vtbl[0])(this, 1);
        }
    }
};

struct hkMemMgr {
    void* allocPool(int bucket);
    void* allocSized(int size, int type);
    char pad00[0x40];
    void* pool40;
    int count44;
    char pad48[0x10];
    void* pool58;
    int count5C;
    void* pool60;
    int count64;
    void* pool68;
    int count6C;
    char pad70[0x20];
    void* pool90;
    int count94;
};

struct hkWorldCinfo {
    char pad00[0x10];
    hkVec4 gravity;
    int broadPhaseQuerySize;
    float contactRestingVelocity;
    unsigned char broadPhaseType;
    char pad29[0x07];
    hkVec4 worldMin;
    hkVec4 worldMax;
    float collisionTolerance;
    hkReferencedObject* collisionFilter;
    hkReferencedObject* convexListFilter;
    float expectedMaxLinearVelocity;
    int sizeOfGjkCache;
    float expectedDeltaTime;
    hkReferencedObject* memoryWatchDog;
    int broadPhaseNumMarkers;
    unsigned char contactPointGeneration;
    char pad71[0x03];
    float solverTau;
    float solverDamping;
    int solverIterations;
    int solverMicrosteps;
    unsigned char forceCoherentConstraintOrdering;
    char pad85[0x03];
    float snapCollisionToConvexEdgeThreshold;
    float snapCollisionToConcaveEdgeThreshold;
    unsigned char enableToiWeldRejection;
    char pad91[0x03];
    float iterativeLinearCastEarlyOutDistance;
    int iterativeLinearCastMaxIterations;
    float deactivationNumInactiveFramesSelectFlag0;
    float deactivationNumInactiveFramesSelectFlag1;
    unsigned char enableDeactivation;
    unsigned char shouldActivateOnRigidBodyTransformChange;
    unsigned char deactivationReferenceDistance;
    unsigned char enableCreationPlugin;
    unsigned char autoUpdateKdTree;
    char padA9[0x03];
    float minDesiredIslandSize;
    float toIContactRotationSpeed;
    unsigned char processActionsInSingleThread;
    unsigned char simulationType;
    unsigned char fireCollisionCallbacks;
    char padB7[0x01];
    int multiThreadCheck;
    unsigned char frameMarkerPsiSnap;
    char padBD[0x03];
    float maxConstraintViolation;
};

struct hkErrStream {
    char buf[0x20C];
    hkErrStream(char* buffer, int size);
    ~hkErrStream();
    void write(const char*);
    void writeInt(int);
};

struct hkWorld;
struct hkBroadPhaseDispatcher {
    char pad00[0x24];
    void* l24; void* l28; void* l2c;
    char pad30[0x14];
    void* l44; void* l48; void* l4c;
    char pad50[0x14];
    void* l64; void* l68; void* l6c;
};

struct hkCollisionInput {
    void* dispatcher;
    float collisionTolerance;
    void* filter;
    void* convexListFilter;
    unsigned char forceAcceptContactPoints;
    char pad11[0x1F];
    void* contactMgrFactory;
    void* defaultMgr;
    struct CastInfo { float earlyOutDist; int maxIters; }* linearCastInfo;
};

struct hkStepInfo {
    float gLen, collisionTolerance, expectedDeltaTime, expectedMaxLinearVelocity;
    short s1, s2, s3, s4;
    unsigned char mt, genIs2, genGt0, weld;
};

struct hkCritSec {
    unsigned long spinCount;
    hkCritSec* prev;
    hkCritSec* next;
    char cs[0x1C];
    int owner;
    int depth;
};

extern unsigned long g_tlsMemMgr;
extern void* (*g_createBroadPhase)(const hkVec4*, const hkVec4*, int);
extern void* g_errHandler;
extern void* g_hkWorldVtbl[];
extern void* g_hkPhantomBpListenerVtbl[];
extern void* g_hkBpBorderListenerVtbl[];
extern void* g_hkNullCollisionFilterVtbl[];
extern void* g_hkNullCollisionFilterVtbl2[];
extern void* g_hkNullCollisionFilterVtbl3[];
extern void* g_hkNullCollisionFilterVtbl4[];
extern void* g_hkDefaultConvexListFilterVtbl[];
extern void* g_collisionRegisterFunc;
extern unsigned char g_forceMT;
extern hkCritSec* g_csListHead;

void* hk_00ac9150(void* mem, hkWorld* world);
void hk_00bdc760(void* self, float convex, float concave);
void hk_00aa4140(void* self, float tau, float damp);
hkBroadPhaseDispatcher* hkNullBroadPhaseListener_ctor(void* mem);
void* hkEntityEntityBroadPhaseListener_ctor(void* mem, hkWorld* world);
hkReferencedObject* hkSimpleConstraintContactMgrFactory_ctor(void* mem, hkWorld* world);
void* hkCollisionDispatcher_ctor(void* mem, void* regFunc, hkReferencedObject* factory);
void hkNullContactMgr_ctor();
void* hkSimulation_ctor(void* mem, hkWorld* world);
void* hkContinuousSimulation_ctor(void* mem, hkWorld* world);
void* hkMultiThreadedSimulation_ctor(void* mem, hkWorld* world);
void* Node_RegisterInGlobalList(void* mem, int spin);
void w_WaitForSingleObject();
void w_ReleaseSemaphore(int);
void hk_00a90b40(const hkStepInfo*);
void* hkSimulationIsland_ctor(void* mem, hkWorld* world);
void Buffer_GrowDoubleCopy(void* arr, int elemSize);
void Config_InitDefaults(void* cinfo);
void* hkRigidBody_ctor(void* mem, void* cinfo);
void Sim_StepBodyGuarded(void* body, int flag);
void Obj_DecrementRefAndRelease(void* cinfo);
void* hkPhantomOverlapListener_ctor(void* mem, hkWorld* world, int bpType);
void* hkDefaultWorldMaintenanceMgr_ctor(void* mem);
void hk_00bd96b0();

struct hkWorld {
    void** vtbl;
    unsigned short memSize;
    unsigned short refCount;
    void* simulation;
    char pad0C[0x04];
    hkVec4 gravity;
    void* fixedIsland;
    void* fixedRigidBody;
    hkArray<void*> activeIslands;
    hkArray<void*> inactiveIslands;
    hkArray<void*> dirtyIslands;
    void* maintenanceMgr;
    hkReferencedObject* memoryWatchDog;
    void* broadPhase;
    hkBroadPhaseDispatcher* broadPhaseDispatcher;
    void* phantomBpListener;
    void* entityBpListener;
    void* bpBorderListener;
    hkCollisionInput* collisionInput;
    hkReferencedObject* collisionFilter;
    void* collisionDispatcher;
    hkReferencedObject* convexListFilter;
    void* pendingOperations;
    hkArray<void*> pendingOpsArr;
    unsigned char m88;
    unsigned char m89;
    char pad8A[0x02];
    int m8C;
    int m90;
    int m94;
    unsigned short m98;
    char pad9A[0x02];
    unsigned char frameMarker;
    char pad9D[0x03];
    int multiThreadCheck;
    void* csA4;
    void* csA8;
    void* csAC;
    void* csB0;
    hkArray<void*> arrB4;
    unsigned char fireCallbacks;
    char padC1[0x03];
    float snapConvex;
    float snapConcave;
    unsigned char enableToiWeld;
    unsigned char processActions;
    unsigned char autoUpdateKdTree;
    unsigned char enableCreation;
    float deact0;
    float deact1;
    float minIsland;
    float toiRot;
    int simulationType;
    int mE4;
    hkArray<void*> listeners[13];
    void* phantomOverlapListener;
    char pad188[0x08];
    void* m190;
    char pad194[0x04];
    int m198;
    char pad19C[0x04];
    float m1A0;
    char pad1A4[0x5C];
    float contactRestingVelocity;
    float solverParams[6][8];
    int solverIterations;
    int solverMicrosteps;
    float invMicrosteps;
    float invIterations;
    unsigned char forceCoherent;
    unsigned char enableDeact;
    unsigned char activateOnMove;
    unsigned char deactRefDist;
    hkVec4 worldMin;
    hkVec4 worldMax;
    int broadPhaseNumMarkers;
    int sizeOfGjkCache;
    int broadPhaseQuerySize;
    int broadPhaseQuerySizeHalf;
    unsigned char contactPointGen;

    hkWorld(hkWorldCinfo& info, int version);
};

hkWorld::hkWorld(hkWorldCinfo& info, int version) {
    refCount = 1;
    vtbl = g_hkWorldVtbl;
    m94 = -47;
    m98 = 0;
    mE4 = -1;

    hkMemMgr* mgr = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
    void* p = mgr->pool68;
    if (!p) p = mgr->allocPool(6);
    else { mgr->count6C--; mgr->pool68 = *(void**)p; }
    pendingOperations = p ? hk_00ac9150(p, this) : 0;

    m8C = 0;
    pendingOpsArr.data = 0;
    pendingOpsArr.size = 0;
    pendingOpsArr.capAndFlags = 0;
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

    if (version != 0x9e34) {
        char buf[0x200];
        hkErrStream stream(buf, 0x200);
        stream.write("** Havok libs built with version [");
        stream.writeInt(0x9e34);
        stream.write("], used with code built with [");
        stream.writeInt(version);
        stream.write("]. **");
        typedef void (__cdecl *ErrFn)(int, int, char*, const char*, int);
        ((ErrFn)((*(void***)g_errHandler)[2]))(3, 0x53c94b42, buf, ".\\world\\hkWorld.cpp", 0x98a);
    }

    gravity = info.gravity;
    hk_00bdc760(this, info.snapCollisionToConvexEdgeThreshold, info.snapCollisionToConcaveEdgeThreshold);
    snapConvex = info.snapCollisionToConvexEdgeThreshold;
    snapConcave = info.snapCollisionToConvexEdgeThreshold;
    enableToiWeld = info.enableToiWeldRejection;
    enableCreation = info.enableCreationPlugin;
    autoUpdateKdTree = info.autoUpdateKdTree;
    toiRot = info.toIContactRotationSpeed;
    deact0 = info.deactivationNumInactiveFramesSelectFlag0;
    deact1 = info.deactivationNumInactiveFramesSelectFlag1;
    minIsland = info.minDesiredIslandSize;
    m1A0 = 1.0f;
    hk_00aa4140(this, info.solverTau, info.solverDamping);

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
        float m = info.minDesiredIslandSize;
        row[5] = m * m;
        row[6] = (m * 4.0f) * (m * 4.0f);
    }

    memoryWatchDog = info.memoryWatchDog;
    if (memoryWatchDog) memoryWatchDog->addReference();

    fireCallbacks = info.fireCollisionCallbacks;
    processActions = info.processActionsInSingleThread;
    if (!fireCallbacks && processActions) processActions = 0;
    frameMarker = info.frameMarkerPsiSnap;

    mgr = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
    p = mgr->pool90;
    if (!p) p = mgr->allocPool(0xb);
    else { mgr->count94--; mgr->pool90 = *(void**)p; }
    broadPhaseDispatcher = p ? hkNullBroadPhaseListener_ctor(p) : 0;

    hkReferencedObject* ph = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(8, 0x1f);
    ph->memSize = 8; ph->refCount = 1; ph->vtbl = g_hkPhantomBpListenerVtbl;
    phantomBpListener = ph;

    hkReferencedObject* ee = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0xc, 0x1f);
    ee->memSize = 0xc;
    entityBpListener = hkEntityEntityBroadPhaseListener_ctor(ee, this);

    hkReferencedObject* br = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(8, 0x1f);
    br->memSize = 8; br->refCount = 1; br->vtbl = g_hkBpBorderListenerVtbl;
    bpBorderListener = br;

    broadPhaseDispatcher->l28 = phantomBpListener;
    broadPhaseDispatcher->l44 = phantomBpListener;
    broadPhaseDispatcher->l48 = phantomBpListener;
    broadPhaseDispatcher->l24 = entityBpListener;
    broadPhaseDispatcher->l2c = bpBorderListener;
    broadPhaseDispatcher->l64 = bpBorderListener;
    broadPhaseDispatcher->l4c = bpBorderListener;
    broadPhaseDispatcher->l68 = bpBorderListener;
    broadPhaseDispatcher->l6c = bpBorderListener;

    hkReferencedObject* fac = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0xc, 0x20);
    fac->memSize = 0xc;
    fac = hkSimpleConstraintContactMgrFactory_ctor(fac, this);

    hkReferencedObject* disp = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x1d10, 0x25);
    disp->memSize = 0x1d10;
    collisionDispatcher = hkCollisionDispatcher_ctor(disp, g_collisionRegisterFunc, fac);
    fac->removeReference();

    if (!info.collisionFilter) {
        void** nf = (void**)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x30, 0x25);
        ((unsigned short*)nf)[2] = 0x30; ((unsigned short*)nf)[3] = 1;
        nf[0] = g_hkNullCollisionFilterVtbl; nf[2] = g_hkNullCollisionFilterVtbl2;
        nf[3] = g_hkNullCollisionFilterVtbl3; nf[4] = g_hkNullCollisionFilterVtbl4;
        nf[8] = (void*)1;
        collisionFilter = (hkReferencedObject*)nf;
    } else {
        collisionFilter = info.collisionFilter;
        collisionFilter->addReference();
    }

    if (!info.convexListFilter) {
        hkReferencedObject* df = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(8, 0x25);
        df->memSize = 8; df->refCount = 1; df->vtbl = g_hkDefaultConvexListFilterVtbl;
        convexListFilter = df;
    } else {
        convexListFilter = info.convexListFilter;
        convexListFilter->addReference();
    }

    hkMemMgr* mi = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
    hkCollisionInput* ci = (hkCollisionInput*)mi->pool60;
    if (!ci) ci = (hkCollisionInput*)mi->allocPool(5);
    else { mi->count64--; mi->pool60 = *(void**)ci; }
    collisionInput = ci;
    ci->dispatcher = collisionDispatcher;
    ci->collisionTolerance = info.collisionTolerance;
    ci->filter = collisionFilter ? ((char*)collisionFilter + 0xc) : 0;
    ci->convexListFilter = convexListFilter;

    hkMemMgr* mc = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
    hkCollisionInput::CastInfo* lci = (hkCollisionInput::CastInfo*)mc->pool40;
    if (!lci) lci = (hkCollisionInput::CastInfo*)mc->allocPool(1);
    else { mc->count44--; mc->pool40 = *(void**)lci; }
    if (lci) { lci->maxIters = 0x14; lci->earlyOutDist = 0.01f; }
    ci->linearCastInfo = lci;
    contactPointGen = info.contactPointGeneration;
    lci->earlyOutDist = info.iterativeLinearCastEarlyOutDistance;
    lci->maxIters = info.iterativeLinearCastMaxIterations;
    ci->forceAcceptContactPoints = 0;
    ci->contactMgrFactory = (char*)collisionDispatcher + 0x1b3c;
    hkNullContactMgr_ctor();

    if (g_forceMT) info.simulationType = 3;
    multiThreadCheck = 0;
    simulationType = (int)(signed char)info.simulationType;
    if (simulationType == 1) {
        hkReferencedObject* s = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x28, 0x13);
        s->memSize = 0x28;
        simulation = hkSimulation_ctor(s, this);
    } else if (simulationType == 2) {
        hkReferencedObject* s = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x50, 0x13);
        s->memSize = 0x50;
        simulation = hkContinuousSimulation_ctor(s, this);
    } else if (simulationType == 3) {
        hkMemMgr* ms1 = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
        void* p1 = ms1->pool58;
        if (!p1) p1 = ms1->allocPool(4);
        else { ms1->count5C--; ms1->pool58 = *(void**)p1; }
        csA4 = p1 ? Node_RegisterInGlobalList(p1, 4000) : 0;

        hkMemMgr* ms2 = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
        void* p2 = ms2->pool58;
        if (!p2) p2 = ms2->allocPool(4);
        else { ms2->count5C--; ms2->pool58 = *(void**)p2; }
        csB0 = p2 ? Node_RegisterInGlobalList(p2, 4000) : 0;

        hkReferencedObject* s = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x400, 0x13);
        s->memSize = 0x400;
        simulation = hkMultiThreadedSimulation_ctor(s, this);
        multiThreadCheck = info.multiThreadCheck;
    }

    hkMemMgr* mka = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
    hkCritSec* csa = (hkCritSec*)mka->pool58;
    if (!csa) csa = (hkCritSec*)mka->allocPool(4);
    else { mka->count5C--; mka->pool58 = *(void**)csa; }
    if (csa) {
        w_WaitForSingleObject();
        csa->spinCount = 4000; csa->prev = 0; csa->next = g_csListHead;
        if (g_csListHead) g_csListHead->prev = csa;
        g_csListHead = csa; w_ReleaseSemaphore(1);
        InitializeCriticalSectionAndSpinCount(csa->cs, 4000);
        csa->owner = -1; csa->depth = -1;
    }
    csA8 = csa;

    hkMemMgr* mkb = (hkMemMgr*)TlsGetValue(g_tlsMemMgr);
    hkCritSec* csb = (hkCritSec*)mkb->pool58;
    if (!csb) csb = (hkCritSec*)mkb->allocPool(4);
    else { mkb->count5C--; mkb->pool58 = *(void**)csb; }
    if (csb) {
        w_WaitForSingleObject();
        csb->spinCount = 4000; csb->prev = 0; csb->next = g_csListHead;
        if (g_csListHead) g_csListHead->prev = csb;
        g_csListHead = csb; w_ReleaseSemaphore(1);
        InitializeCriticalSectionAndSpinCount(csb->cs, 4000);
        csb->owner = -1; csb->depth = -1;
    }
    csAC = csb;

    *(float*)((char*)simulation + 0x20) = info.maxConstraintViolation;

    float gLen2 = (float)sqrt(gravity.x * gravity.x + gravity.y * gravity.y + gravity.z * gravity.z);
    if (gLen2 == 0.0f) gLen2 = 9.81f;
    hkStepInfo step;
    step.gLen = gLen2; step.collisionTolerance = collisionInput->collisionTolerance;
    step.expectedDeltaTime = info.expectedDeltaTime;
    step.expectedMaxLinearVelocity = info.expectedMaxLinearVelocity;
    step.s1 = 1; step.s2 = 2; step.s3 = 3; step.s4 = 4;
    step.mt = info.simulationType > 1;
    step.genIs2 = info.contactPointGeneration == 2;
    step.genGt0 = info.contactPointGeneration > 0;
    step.weld = info.enableToiWeldRejection;
    hk_00a90b40(&step);

    collisionInput->contactMgrFactory = (char*)collisionDispatcher + 0x1b3c;

    hkReferencedObject* fi = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x70, 0x30);
    fi->memSize = 0x70;
    fixedIsland = hkSimulationIsland_ctor(fi, this);
    *(unsigned short*)((char*)fixedIsland + 0x20) = 0xffff;
    unsigned char* fb = (unsigned char*)fixedIsland + 0x28;
    *fb &= 0xf3; *fb &= 0xfc;

    if (!fireCallbacks) {
        hkReferencedObject* ai = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x70, 0x30);
        ai->memSize = 0x70;
        void* island = hkSimulationIsland_ctor(ai, this);
        if (activeIslands.size == (activeIslands.capAndFlags & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&activeIslands, 4);
        }
        activeIslands.data[activeIslands.size++] = island;
        *(unsigned short*)((char*)island + 0x20) = 0;
    }

    char bodyCinfo[0xC0];
    Config_InitDefaults(bodyCinfo);
    *(int*)(bodyCinfo + 0x90) = 0;
    bodyCinfo[0xB0] = 7;

    hkReferencedObject* rb = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x200, 0x2b);
    rb->memSize = 0x200;
    fixedRigidBody = hkRigidBody_ctor(rb, bodyCinfo);
    Sim_StepBodyGuarded(fixedRigidBody, 1);
    Obj_DecrementRefAndRelease(bodyCinfo);

    m198 = 0;
    collisionInput->defaultMgr = &m190;
    if (info.broadPhaseType == 3) {
        phantomOverlapListener = 0;
    } else {
        hkReferencedObject* pol = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x30, 0xc);
        pol->memSize = 0x30;
        phantomOverlapListener = hkPhantomOverlapListener_ctor(pol, this, (int)(signed char)info.broadPhaseType);
    }

    hkReferencedObject* maint = (hkReferencedObject*)((hkMemMgr*)TlsGetValue(g_tlsMemMgr))->allocSized(0x10, 0x13);
    maint->memSize = 0x10;
    maintenanceMgr = hkDefaultWorldMaintenanceMgr_ctor(maint);
    typedef void (__thiscall *InitFn)(void*);
    ((InitFn)(*(void***)maintenanceMgr)[2])(maintenanceMgr);

    if (info.simulationType != 3) {
        hk_00bd96b0();
    }
}
