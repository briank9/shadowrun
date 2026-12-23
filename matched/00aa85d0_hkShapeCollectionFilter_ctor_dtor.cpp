// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Builds the physics world from its settings: broad phase, collision dispatcher and filters, solver and deactivation limits, simulation type, islands and the fixed body.
// NAME: hkWorld::hkWorld
// Havok 4.5 hkWorld::hkWorld(const hkWorldCinfo&, unsigned int) (hkpWorld in the 5.1 headers).
// NOTE: no-code knobs: the `world` alias and the named reference `gx` in the second gravity length only pick the x87 operand order.
// NOTE: the concave snap threshold really is filled from the convex setting (info + 0x88 is read twice).
#include <math.h>
typedef float hkReal;
typedef unsigned int hkUint32;
typedef int hkInt32;
typedef short hkInt16;
typedef unsigned short hkUint16;
typedef unsigned char hkUint8;
typedef signed char hkInt8;
#define HK_NULL 0
#define HK_FORCE_INLINE __forceinline
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
struct CRITICAL_SECTION_ { int data[6]; };
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(CRITICAL_SECTION_*, unsigned long);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754

struct hkBool {
    char m_bool;
    HK_FORCE_INLINE hkBool() {}
    HK_FORCE_INLINE hkBool(bool b) { m_bool = (char)b; }
    HK_FORCE_INLINE operator bool() const { return m_bool != 0; }
    HK_FORCE_INLINE hkBool& operator=(bool e) { m_bool = (char)e; return *this; }
};
template <class ENUM, class STORAGE> struct hkEnum {
    STORAGE m_storage;
    HK_FORCE_INLINE hkEnum() {}
    HK_FORCE_INLINE hkEnum(ENUM e) : m_storage(static_cast<STORAGE>(e)) {}
    HK_FORCE_INLINE operator ENUM() const { return static_cast<ENUM>(m_storage); }
    HK_FORCE_INLINE void operator=(ENUM e) { m_storage = static_cast<STORAGE>(e); }
};
class hkHalf {
public:
    inline hkHalf() {}
    inline hkHalf(const float& f) { int t = ((const int*)&f)[0]; m_value = hkInt16(t >> 16); }
    inline hkHalf& operator=(const float& f) { int t = ((const int*)&f)[0]; m_value = hkInt16(t >> 16); return *this; }
    inline operator float() const { union { int i; float f; } u; u.i = (m_value << 16); return u.f; }
private:
    hkInt16 m_value;
};
namespace hkMath { inline hkReal sqrt(hkReal r) { return ::sqrtf(r); } }

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    HK_FORCE_INLINE hkVector4() {}
    HK_FORCE_INLINE void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    inline hkReal length3() const { return hkMath::sqrt((x * x) + (y * y) + (z * z)); }
};
struct hkAabb { hkVector4 m_min, m_max; };

struct hkThreadMemory {
    struct FreeElem { FreeElem* m_next; };
    struct FreeList {
        FreeElem* m_head;
        int m_numElem;
        HK_FORCE_INLINE void* get() {
            if (void* p = m_head) {
                m_numElem -= 1;
                m_head = m_head->m_next;
                return p;
            }
            return 0;
        }
    };
    char pad00[0x34];
    int m_maxNumElemsOnFreeList;                       // 0x34
    FreeList m_free_list[17];                          // 0x38
    void* onRowEmpty(int row);                         // 0xa49b60
    void* allocateChunk(int nbytes, int cl);           // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cl); // 0xa49ce0
    static HK_FORCE_INLINE hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    static HK_FORCE_INLINE int constSizeToRow(int size) {
        if (size <= 8) return 1;
        else if (size <= 16) return 2;
        else if (size <= 32) return 3;
        else if (size <= 48) return 4;
        else if (size <= 64) return 5;
        else if (size <= 96) return 6;
        else if (size <= 128) return 7;
        else if (size <= 160) return 8;
        else if (size <= 192) return 9;
        else if (size <= 256) return 10;
        else if (size <= 320) return 11;
        else return 12;
    }
    HK_FORCE_INLINE void* allocateChunkConstSize(int nbytes, int cl) {
        int row = constSizeToRow(nbytes);
        if (void* p = m_free_list[row].get()) return p;
        return onRowEmpty(row);
    }
};
#define HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(TYPE) \
    HK_FORCE_INLINE void* operator new(unsigned int nbytes) { return hkThreadMemory::getInstance().allocateChunkConstSize(static_cast<int>(nbytes), TYPE); }
#define HK_DECLARE_CLASS_ALLOCATOR(TYPE) \
    HK_FORCE_INLINE void* operator new(unsigned int nbytes) { hkReferencedObject* b = static_cast<hkReferencedObject*>(hkThreadMemory::getInstance().allocateChunk(static_cast<int>(nbytes), TYPE)); b->m_memSizeAndFlags = static_cast<hkUint16>(nbytes); return b; } \
    HK_FORCE_INLINE void operator delete(void* p) { hkReferencedObject* b = static_cast<hkReferencedObject*>(p); hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, TYPE); }

struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : public hkBaseObject {
    hkUint16 m_memSizeAndFlags;
    mutable hkInt16 m_referenceCount;
    HK_FORCE_INLINE hkReferencedObject() : m_referenceCount(1) {}
    HK_FORCE_INLINE void addReference() const { if (m_memSizeAndFlags != 0) ++m_referenceCount; }
    HK_FORCE_INLINE void removeReference() const { if (m_memSizeAndFlags != 0) { --m_referenceCount; if (m_referenceCount == 0) delete this; } }
    HK_DECLARE_CLASS_ALLOCATOR(0)
};

struct hkArrayUtil { static void _reserveMore(void* array, int sizeElem); };   // 0xa4dc60
template <class T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data; int m_size; int m_capacityAndFlags;
    HK_FORCE_INLINE hkArray() : m_data(HK_NULL), m_size(0), m_capacityAndFlags(DONT_DEALLOCATE_FLAG) {}
    HK_FORCE_INLINE int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    HK_FORCE_INLINE void pushBack(const T& t) {
        if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size] = t;
        m_size++;
    }
};

class hkSemaphore { void* m_handle; public: void acquire(); void release(int count = 1); };   // 0xa4a270, 0xa4a280
struct hkCriticalSection {
    int m_spinCount;
    hkCriticalSection* m_prev;
    hkCriticalSection* m_next;
    CRITICAL_SECTION_ m_section;
    int m_pad24;
    hkUint32 m_currentThread[2];
    static hkCriticalSection* s_list;     // 0x195b8e8
    static hkSemaphore s_listLock;        // 0x195b8f0
    hkCriticalSection(int spinCount);     // 0x609a40
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(1)
};
inline hkCriticalSection::hkCriticalSection(int spinCount) {
    s_listLock.acquire();
    m_spinCount = spinCount;
    m_prev = HK_NULL;
    m_next = s_list;
    if (s_list) s_list->m_prev = this;
    s_list = this;
    s_listLock.release(1);
    InitializeCriticalSectionAndSpinCount(&m_section, spinCount);
    m_currentThread[0] = 0xffffffff;
    m_currentThread[1] = 0xffffffff;
}

struct hkMultiThreadCheck {
    hkUint32 m_threadId;
    hkUint16 m_markCount;
    HK_FORCE_INLINE hkMultiThreadCheck() : m_threadId(0xffffffd1), m_markCount(0) {}
    void disableChecks();   // 0xbd96b0
};

class hkOstream {
    int d[3];
public:
    hkOstream(void* buf, int size);         // 0xa4aa60
    ~hkOstream();                           // 0xa4a860
    hkOstream& operator<<(const char* s);   // 0xa4a3f0
    hkOstream& operator<<(int i);           // 0xa4a500
    hkOstream& operator<<(unsigned int u);  // 0xa4a560
};
struct hkError {
    virtual ~hkError(); virtual void v1();
    virtual int message(int m, int id, const char* description, const char* file, int line);
};
extern hkError* g_hkError;   // 0x195b8f4

struct hkpWorld;
struct hkpWorldCinfo;
struct hkpBroadPhase;
typedef hkpBroadPhase* (*CreateBroadPhaseFunc)(const hkVector4& worldMin, const hkVector4& worldMax, int numMarkers);
extern CreateBroadPhaseFunc g_createBroadPhase;               // 0x1164160
void hkConvexPieceUtil_init(hkReal convex, hkReal concave);   // 0xbdc760

struct hkpWorldOperationQueue { char d[0x54]; hkpWorldOperationQueue(hkpWorld* w); HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(1) };   // 0xac9150

struct hkpPhantomBroadPhaseListener : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(0x1f)
    HK_FORCE_INLINE hkpPhantomBroadPhaseListener() {}
    virtual void addCollisionPair(); virtual void removeCollisionPair();
};
struct hkpBroadPhaseBorderListener : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(0x1f)
    HK_FORCE_INLINE hkpBroadPhaseBorderListener() {}
    virtual void addCollisionPair(); virtual void removeCollisionPair();
};
struct hkpEntityEntityBroadPhaseListener : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(0x1f)
    hkpWorld* m_world;
    hkpEntityEntityBroadPhaseListener(hkpWorld* w);   // 0xad2a60
};
enum { BROAD_PHASE_INVALID, BROAD_PHASE_ENTITY, BROAD_PHASE_PHANTOM, BROAD_PHASE_BORDER };
struct hkpTypedBroadPhaseDispatcher {
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(1)
    hkReferencedObject* m_broadPhaseListeners[8][8];
    int m_nullListener[2];
    hkpTypedBroadPhaseDispatcher();   // 0xbdbf60
    HK_FORCE_INLINE void setBroadPhaseListener(hkReferencedObject* l, int a, int b) { m_broadPhaseListeners[a][b] = l; }
};

struct hkpContactMgrFactory : public hkReferencedObject { HK_DECLARE_CLASS_ALLOCATOR(0x20) };
struct hkpSimpleConstraintContactMgrFactory : public hkpContactMgrFactory { hkpWorld* m_world; hkpSimpleConstraintContactMgrFactory(hkpWorld* w); };   // 0xacb420
typedef void* (*CreateFunc)();
void* hkNullAgent_createNullAgent();   // 0xa96510
struct hkpCollisionQualityInfo { char d[0x3c]; };
struct hkpCollisionDispatcher : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(0x25)
    struct InitCollisionQualityInfo {
        hkReal m_gravityLength;
        hkReal m_collisionTolerance;
        hkReal m_minDeltaTime;
        hkReal m_maxLinearVelocity;
        hkUint16 m_defaultConstraintPriority;
        hkUint16 m_toiConstraintPriority;
        hkUint16 m_toiHigherConstraintPriority;
        hkUint16 m_toiForcedConstraintPriority;
        hkBool m_wantContinuousCollisionDetection;
        hkBool m_enableNegativeManifoldTims;
        hkBool m_enableNegativeToleranceToCreateNon4dContacts;
        hkBool m_enableToiWeldRejection;
    };
    char pad08[0x1b3c - 8];
    hkpCollisionQualityInfo m_collisionQualityInfo[7];   // 0x1b3c
    char pad1ce0[0x1d10 - 0x1b3c - 7 * 0x3c];
    hkpCollisionDispatcher(CreateFunc f, hkpContactMgrFactory* factory);   // 0xa912f0
    HK_FORCE_INLINE hkpCollisionQualityInfo* getCollisionQualityInfo(int q) { return &m_collisionQualityInfo[q]; }
    void initCollisionQualityInfo(InitCollisionQualityInfo& input);        // 0xa90b40
};
void hkpWorldAgentUtil_registerFactories(hkpWorld* w, hkpCollisionDispatcher* d);   // 0xaa4690

struct hkpCollidableCollidableFilter { virtual hkBool isCollisionEnabled(int*) const = 0; };
struct hkpShapeCollectionFilter { virtual hkBool isCollisionEnabled(int*, int*) const = 0; };
struct hkpRayShapeCollectionFilter { virtual hkBool isCollisionEnabled(int*, int*, int*) const = 0; };
struct hkpRayCollidableFilter { virtual hkBool isCollisionEnabled(int*, int*, int*, int*) const = 0; };
struct hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter,
                            public hkpRayShapeCollectionFilter, public hkpRayCollidableFilter {
    HK_DECLARE_CLASS_ALLOCATOR(0x25)
    enum hkpFilterType { HK_FILTER_UNKNOWN = 0, HK_FILTER_NULL = 1 };
    HK_FORCE_INLINE hkpCollisionFilter() { m_type = HK_FILTER_UNKNOWN; }
    virtual hkBool isCollisionEnabled(int*) const = 0;
    virtual hkBool isCollisionEnabled(int*, int*) const = 0;
    virtual hkBool isCollisionEnabled(int*, int*, int*) const = 0;
    virtual hkBool isCollisionEnabled(int*, int*, int*, int*) const = 0;
    __declspec(align(16)) hkEnum<hkpFilterType, hkUint32> m_type;
    hkUint32 m_pad[3];
};
struct hkpNullCollisionFilter : public hkpCollisionFilter {
    HK_FORCE_INLINE hkpNullCollisionFilter() { m_type = HK_FILTER_NULL; }
    virtual hkBool isCollisionEnabled(int*) const;
    virtual hkBool isCollisionEnabled(int*, int*) const;
    virtual hkBool isCollisionEnabled(int*, int*, int*) const;
    virtual hkBool isCollisionEnabled(int*, int*, int*, int*) const;
};
struct hkpConvexListFilter : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(0x25)
    virtual int getConvexListCollisionType() const = 0;
};
struct hkpDefaultConvexListFilter : public hkpConvexListFilter {
    HK_FORCE_INLINE hkpDefaultConvexListFilter() {}
    virtual int getConvexListCollisionType() const;
};

struct hkpCollisionAgentConfig {
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(1)
    hkReal m_iterativeLinearCastEarlyOutDistance;
    hkInt32 m_iterativeLinearCastMaxIterations;
    HK_FORCE_INLINE hkpCollisionAgentConfig() { m_iterativeLinearCastEarlyOutDistance = 0.01f; m_iterativeLinearCastMaxIterations = 20; }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkpProcessCollisionInput {
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(1)
    hkpCollisionDispatcher* m_dispatcher;
    hkReal m_tolerance;
    const hkpShapeCollectionFilter* m_filter;
    const hkpConvexListFilter* m_convexListFilter;
    bool m_createPredictiveAgents;                 // 0x10
    char pad11[0xf];
    hkStepInfo m_stepInfo;                           // 0x20
    hkpCollisionQualityInfo* m_collisionQualityInfo; // 0x30
    void* m_dynamicsInfo;                            // 0x34
    hkpCollisionAgentConfig* m_config;               // 0x38
};

struct hkpSimulation : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(0x13)
    char pad08[0x18];
    hkReal m_frameMarkerPsiSnap;      // 0x20
    int m_pad24;
    hkpSimulation(hkpWorld* w);       // 0xac4700
};
struct hkpContinuousSimulation : public hkpSimulation { char p[0x28]; hkpContinuousSimulation(hkpWorld* w); };                 // 0xb1af80
struct hkpMultiThreadedSimulation : public hkpSimulation { char p[0x400 - 0x28]; hkpMultiThreadedSimulation(hkpWorld* w); };   // 0xac7e90

struct hkpSimulationIsland : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(0x30)
    char pad08[0x18];
    hkUint16 m_storageIndex;          // 0x20
    char pad22[6];
    hkUint8 m_sparseEnabled : 2;      // 0x28
    hkUint8 m_active : 2;
    char pad29[0x47];
    hkpSimulationIsland(hkpWorld* w); // 0xad1840
};
struct hkpRigidBodyCinfo {
    char pad0[0x10]; hkVector4 m_v[8];
    hkReal m_mass;                    // 0x90
    char pad94[0x1c];
    hkInt8 m_motionType;              // 0xb0
    char padb1[0xf];
    hkpRigidBodyCinfo();              // 0xac2090
};
struct hkpEntity : public hkReferencedObject { HK_DECLARE_CLASS_ALLOCATOR(0x2b) void removeReference(); };   // 0xac1820
struct hkpRigidBody : public hkpEntity { char p[0x1f8]; hkpRigidBody(const hkpRigidBodyCinfo& info); };      // 0xab3070
struct hkpBroadPhaseBorder : public hkReferencedObject { HK_DECLARE_CLASS_ALLOCATOR(0xc) char p[0x28]; hkpBroadPhaseBorder(hkpWorld* w, int type); };   // 0xad2600
struct hkpWorldMaintenanceMgr : public hkReferencedObject { HK_DECLARE_CLASS_ALLOCATOR(0x13) virtual void v1(); virtual void init(hkpWorld* w); };
struct hkpDefaultWorldMaintenanceMgr : public hkpWorldMaintenanceMgr { char p[8]; hkpDefaultWorldMaintenanceMgr(); };   // 0xad2000

struct hkpWorldCinfo : public hkReferencedObject {
    enum SimulationType { SIMULATION_TYPE_INVALID, SIMULATION_TYPE_DISCRETE, SIMULATION_TYPE_CONTINUOUS, SIMULATION_TYPE_MULTITHREADED };
    enum ContactPointGeneration { CONTACT_POINT_ACCEPT_ALWAYS, CONTACT_POINT_REJECT_DUBIOUS, CONTACT_POINT_REJECT_MANY };
    enum BroadPhaseBorderBehaviour { BROADPHASE_BORDER_ASSERT, BROADPHASE_BORDER_FIX_ENTITY, BROADPHASE_BORDER_REMOVE_ENTITY, BROADPHASE_BORDER_DO_NOTHING };
    hkVector4 m_gravity;                              // 0x10
    hkInt32 m_broadPhaseQuerySize;                    // 0x20
    hkReal m_contactRestingVelocity;                  // 0x24
    hkEnum<BroadPhaseBorderBehaviour, hkInt8> m_broadPhaseBorderBehaviour;   // 0x28
    hkAabb m_broadPhaseWorldAabb;                     // 0x30
    hkReal m_collisionTolerance;                      // 0x50
    hkpCollisionFilter* m_collisionFilter;            // 0x54
    hkpConvexListFilter* m_convexListFilter;          // 0x58
    hkReal m_expectedMaxLinearVelocity;               // 0x5c
    int m_sizeOfToiEventQueue;                        // 0x60
    hkReal m_expectedMinPsiDeltaTime;                 // 0x64
    hkReferencedObject* m_memoryWatchDog;             // 0x68
    hkInt32 m_broadPhaseNumMarkers;                   // 0x6c
    hkEnum<ContactPointGeneration, hkInt8> m_contactPointGeneration;   // 0x70
    hkReal m_solverTau;                               // 0x74
    hkReal m_solverDamp;                              // 0x78
    hkInt32 m_solverIterations;                       // 0x7c
    hkInt32 m_solverMicrosteps;                       // 0x80
    hkBool m_forceCoherentConstraintOrderingInSolver; // 0x84
    hkReal m_snapCollisionToConvexEdgeThreshold;      // 0x88
    hkReal m_snapCollisionToConcaveEdgeThreshold;     // 0x8c
    hkBool m_enableToiWeldRejection;                  // 0x90
    hkReal m_iterativeLinearCastEarlyOutDistance;     // 0x94
    hkInt32 m_iterativeLinearCastMaxIterations;       // 0x98
    hkReal m_highFrequencyDeactivationPeriod;         // 0x9c
    hkReal m_lowFrequencyDeactivationPeriod;          // 0xa0
    hkUint8 m_deactivationNumInactiveFramesSelectFlag0;   // 0xa4
    hkUint8 m_deactivationNumInactiveFramesSelectFlag1;   // 0xa5
    hkUint8 m_deactivationIntegrateCounter;           // 0xa6
    hkBool m_shouldActivateOnRigidBodyTransformChange;    // 0xa7
    hkBool m_flagA8;                                  // 0xa8 (not in the 5.1 headers)
    hkReal m_deactivationReferenceDistance;           // 0xac
    hkReal m_toiCollisionResponseRotateNormal;        // 0xb0
    hkBool m_enableDeactivation;                      // 0xb4
    hkEnum<SimulationType, hkInt8> m_simulationType;  // 0xb5
    hkBool m_enableSimulationIslands;                 // 0xb6
    hkUint32 m_minDesiredIslandSize;                  // 0xb8
    hkBool m_processActionsInSingleThread;            // 0xbc
    hkReal m_frameMarkerPsiSnap;                      // 0xc0
};

struct hkpSolverInfo {
    enum { DEACTIVATION_CLASS_INVALID, DEACTIVATION_CLASS_OFF, DEACTIVATION_CLASS_LOW, DEACTIVATION_CLASS_MEDIUM, DEACTIVATION_CLASS_HIGH, DEACTIVATION_CLASS_AGGRESSIVE, DEACTIVATION_CLASSES_END };
    struct DeactivationInfo {
        hkReal m_linearVelocityThresholdInv;
        hkReal m_angularVelocityThresholdInv;
        hkReal m_slowObjectVelocityMultiplier;
        hkReal m_relativeSleepVelocityThreshold;
        hkUint16 m_numInactiveFrames;
        hkReal m_maxDistSqrd[2];
        hkHalf m_maxRotSqrd[2];
    };
    hkReal m_one, m_tau, m_damping, m_frictionTau;
    hkVector4 m_globalAccelerationPerSubStep, m_globalAccelerationPerStep, m_integrateVelocityFactor, m_invIntegrateVelocityFactor;
    hkReal m_dampDivTau, m_tauDivDamp, m_dampDivFrictionTau, m_frictionTauDivDamp;
    hkReal m_contactRestingVelocity;                  // 0x60
    DeactivationInfo m_deactivationInfo[DEACTIVATION_CLASSES_END];   // 0x64
    hkReal m_deltaTime, m_invDeltaTime;               // 0x124
    int m_numSteps, m_numMicroSteps;                  // 0x12c
    hkReal m_invNumMicroSteps, m_invNumSteps;         // 0x134
    hkBool m_forceCoherentConstraintOrderingInSolver; // 0x13c
    hkUint8 m_deactivationNumInactiveFramesSelectFlag[2];
    hkUint8 m_deactivationIntegrateCounter;
    void setTauAndDamping(hkReal tau, hkReal damping);   // 0xaa4140
};
struct hkpWorldDynamicsStepInfo { hkStepInfo m_stepInfo; hkpSolverInfo m_solverInfo; };

struct hkpWorld : public hkReferencedObject {
    hkpSimulation* m_simulation;                      // 0x08
    hkVector4 m_gravity;                              // 0x10
    hkpSimulationIsland* m_fixedIsland;               // 0x20
    hkpRigidBody* m_fixedRigidBody;                   // 0x24
    hkArray<hkpSimulationIsland*> m_activeSimulationIslands;     // 0x28
    hkArray<hkpSimulationIsland*> m_inactiveSimulationIslands;   // 0x34
    hkArray<hkpSimulationIsland*> m_dirtySimulationIslands;      // 0x40
    hkpWorldMaintenanceMgr* m_maintenanceMgr;         // 0x4c
    hkReferencedObject* m_memoryWatchDog;             // 0x50
    hkpBroadPhase* m_broadPhase;                      // 0x54
    hkpTypedBroadPhaseDispatcher* m_broadPhaseDispatcher;                    // 0x58
    hkpPhantomBroadPhaseListener* m_phantomBroadPhaseListener;               // 0x5c
    hkpEntityEntityBroadPhaseListener* m_entityEntityBroadPhaseListener;     // 0x60
    hkpBroadPhaseBorderListener* m_broadPhaseBorderListener;                 // 0x64
    hkpProcessCollisionInput* m_collisionInput;       // 0x68
    hkpCollisionFilter* m_collisionFilter;            // 0x6c
    hkpCollisionDispatcher* m_collisionDispatcher;    // 0x70
    hkpConvexListFilter* m_convexListFilter;          // 0x74
    hkpWorldOperationQueue* m_pendingOperations;      // 0x78
    int m_pendingOperationsCount;                     // 0x7c
    int m_criticalOperationsLockCount;                // 0x80
    int m_criticalOperationsLockCountForPhantoms;     // 0x84
    hkBool m_blockExecutingPendingOperations;         // 0x88
    hkBool m_criticalOperationsAllowed;               // 0x89
    void* m_pendingOperationQueues;                   // 0x8c
    int m_pendingOperationQueueCount;                 // 0x90
    hkMultiThreadCheck m_multiThreadCheck;            // 0x94
    hkBool m_processActionsInSingleThread;            // 0x9c
    hkUint32 m_minDesiredIslandSize;                  // 0xa0
    hkCriticalSection* m_modifyConstraintCriticalSection;   // 0xa4
    hkCriticalSection* m_worldLock;                   // 0xa8
    hkCriticalSection* m_islandDirtyListCriticalSection;    // 0xac
    hkCriticalSection* m_propertyMasterLock;          // 0xb0
    hkArray<int> m_propertyLocks;                     // 0xb4
    hkBool m_wantSimulationIslands;                   // 0xc0
    hkReal m_snapCollisionToConvexEdgeThreshold;      // 0xc4
    hkReal m_snapCollisionToConcaveEdgeThreshold;     // 0xc8
    hkBool m_enableToiWeldRejection;                  // 0xcc
    hkBool m_wantDeactivation;                        // 0xcd
    hkBool m_flagCE;                                  // 0xce
    hkBool m_shouldActivateOnRigidBodyTransformChange;      // 0xcf
    hkReal m_highFrequencyDeactivationPeriod;         // 0xd0
    hkReal m_lowFrequencyDeactivationPeriod;          // 0xd4
    hkReal m_deactivationReferenceDistance;           // 0xd8
    hkReal m_toiCollisionResponseRotateNormal;        // 0xdc
    hkEnum<hkpWorldCinfo::SimulationType, hkInt32> m_simulationType;   // 0xe0
    hkUint32 m_lastEntityUid;                         // 0xe4
    hkArray<void*> m_phantoms;                        // 0xe8
    hkArray<void*> m_actionListeners, m_entityListeners, m_phantomListeners, m_constraintListeners, m_worldDeletionListeners;
    hkArray<void*> m_islandActivationListeners, m_worldPostSimulationListeners, m_worldPostIntegrateListeners, m_worldPostCollideListeners;
    hkArray<void*> m_islandPostIntegrateListeners, m_islandPostCollideListeners, m_collisionListeners;
    hkpBroadPhaseBorder* m_broadPhaseBorder;          // 0x184
    __declspec(align(16)) hkpWorldDynamicsStepInfo m_dynamicsStepInfo;   // 0x190
    hkVector4 m_broadPhaseExtents[2];                 // 0x2e0
    int m_broadPhaseNumMarkers;                       // 0x300
    int m_sizeOfToiEventQueue;                        // 0x304
    hkInt32 m_broadPhaseQuerySize;                    // 0x308
    hkInt32 m_broadPhaseUpdateSize;                   // 0x30c
    hkEnum<hkpWorldCinfo::ContactPointGeneration, hkInt8> m_contactPointGeneration;   // 0x310
    static hkBool m_forceMultithreadedSimulation;     // 0x1985025

    hkpWorld(const hkpWorldCinfo& info, unsigned int sdkVersion);
    virtual ~hkpWorld();
    void addEntity(hkpEntity* e, int activation);     // 0xaa47b0
};

// FUNCTION: 00aa85d0 ??0hkpWorld@@QAE@ABUhkpWorldCinfo@@I@Z
hkpWorld::hkpWorld(const hkpWorldCinfo& info, unsigned int sdkVersion) {
    m_lastEntityUid = hkUint32(-1);
    m_pendingOperations = new hkpWorldOperationQueue(this);
    m_pendingOperationQueues = HK_NULL;
    m_pendingOperationsCount = 0;
    m_criticalOperationsLockCount = 0;
    m_criticalOperationsLockCountForPhantoms = 0;
    m_blockExecutingPendingOperations = false;
    m_criticalOperationsAllowed = true;
    m_modifyConstraintCriticalSection = HK_NULL;
    m_propertyMasterLock = HK_NULL;
    m_worldLock = HK_NULL;
    m_islandDirtyListCriticalSection = HK_NULL;
    m_pendingOperationQueueCount = 1;

    m_broadPhaseExtents[0] = info.m_broadPhaseWorldAabb.m_min;
    m_broadPhaseExtents[1] = info.m_broadPhaseWorldAabb.m_max;
    m_broadPhaseNumMarkers = info.m_broadPhaseNumMarkers;
    m_broadPhase = g_createBroadPhase(m_broadPhaseExtents[0], m_broadPhaseExtents[1], info.m_broadPhaseNumMarkers);
    m_broadPhaseQuerySize = info.m_broadPhaseQuerySize;
    m_broadPhaseUpdateSize = m_broadPhaseQuerySize / 2;
    m_sizeOfToiEventQueue = info.m_sizeOfToiEventQueue;

    if (sdkVersion != 40500) {
        char buf[512];
        hkOstream os(buf, 512);
        os << "** Havok libs built with version [" << 40500 << "], used with code built with [" << sdkVersion << "]. **";
        g_hkError->message(3, 0x53c94b42, buf, ".\\world\\hkWorld.cpp", 0x98a);
    }

    m_gravity = info.m_gravity;
    hkConvexPieceUtil_init(info.m_snapCollisionToConvexEdgeThreshold, info.m_snapCollisionToConcaveEdgeThreshold);
    m_snapCollisionToConvexEdgeThreshold = info.m_snapCollisionToConvexEdgeThreshold;
    m_snapCollisionToConcaveEdgeThreshold = info.m_snapCollisionToConvexEdgeThreshold;
    m_enableToiWeldRejection = info.m_enableToiWeldRejection;
    m_shouldActivateOnRigidBodyTransformChange = info.m_shouldActivateOnRigidBodyTransformChange;
    m_flagCE = info.m_flagA8;
    m_toiCollisionResponseRotateNormal = info.m_toiCollisionResponseRotateNormal;
    m_highFrequencyDeactivationPeriod = info.m_highFrequencyDeactivationPeriod;
    m_lowFrequencyDeactivationPeriod = info.m_lowFrequencyDeactivationPeriod;
    m_deactivationReferenceDistance = info.m_deactivationReferenceDistance;

    m_dynamicsStepInfo.m_solverInfo.m_one = 1.0f;
    m_dynamicsStepInfo.m_solverInfo.setTauAndDamping(info.m_solverTau, info.m_solverDamp);
    m_dynamicsStepInfo.m_solverInfo.m_contactRestingVelocity = info.m_contactRestingVelocity;
    m_dynamicsStepInfo.m_solverInfo.m_numSteps = info.m_solverIterations;
    m_dynamicsStepInfo.m_solverInfo.m_invNumSteps = 1.0f / info.m_solverIterations;
    m_dynamicsStepInfo.m_solverInfo.m_numMicroSteps = info.m_solverMicrosteps;
    m_dynamicsStepInfo.m_solverInfo.m_invNumMicroSteps = 1.0f / info.m_solverMicrosteps;
    m_dynamicsStepInfo.m_solverInfo.m_forceCoherentConstraintOrderingInSolver = info.m_forceCoherentConstraintOrderingInSolver;
    m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0] = info.m_deactivationNumInactiveFramesSelectFlag0;
    m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1] = info.m_deactivationNumInactiveFramesSelectFlag1;
    m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter = info.m_deactivationIntegrateCounter;

    {
        hkReal gravLen = info.m_gravity.length3();
        if (gravLen == 0.0f) gravLen = 9.81f;
        hkReal gravLen01 = 0.1f * gravLen;
        for (int i = 0; i < hkpSolverInfo::DEACTIVATION_CLASSES_END; i++) {
            hkReal relVelocity;
            hkReal relSleep;
            hkReal relTime;
            const hkReal deltaTime = 0.016f;
            switch (i) {
                case hkpSolverInfo::DEACTIVATION_CLASS_INVALID:
                case hkpSolverInfo::DEACTIVATION_CLASS_OFF:
                    relVelocity = 1.1920928955078125e-7f; relSleep = 0.0f; relTime = 1000.0f; break;
                case hkpSolverInfo::DEACTIVATION_CLASS_LOW:
                    relVelocity = 0.01f; relSleep = 0.08f; relTime = 0.1f; break;
                case hkpSolverInfo::DEACTIVATION_CLASS_MEDIUM:
                    relVelocity = 0.017f; relSleep = 0.2f; relTime = 0.1f; break;
                case hkpSolverInfo::DEACTIVATION_CLASS_HIGH:
                    relVelocity = 0.02f; relSleep = 0.3f; relTime = 0.1f; break;
                default:
                    relVelocity = 0.025f; relSleep = 0.4f; relTime = 0.05f; break;
            }
            hkpSolverInfo& si = m_dynamicsStepInfo.m_solverInfo;
            hkpSolverInfo::DeactivationInfo& di = si.m_deactivationInfo[i];
            di.m_numInactiveFrames = hkUint16(si.m_numSteps * relTime / deltaTime);
            hkReal vel = relVelocity * gravLen;
            hkReal r = relSleep * gravLen / vel;
            di.m_slowObjectVelocityMultiplier = 1.0f - r * (si.m_invNumSteps * deltaTime);
            di.m_linearVelocityThresholdInv = 1.0f / vel;
            di.m_angularVelocityThresholdInv = 1.0f / (vel * gravLen01);
            if (relSleep > 0.0f) di.m_relativeSleepVelocityThreshold = si.m_invNumSteps * deltaTime / relSleep;
            else di.m_relativeSleepVelocityThreshold = 3.40282e+38f / 16.0f;
            hkReal dist = info.m_deactivationReferenceDistance;
            di.m_maxDistSqrd[0] = dist;
            di.m_maxDistSqrd[1] = dist * 4.0f;
            di.m_maxRotSqrd[0] = dist * 2.0f;
            di.m_maxRotSqrd[1] = dist * 8.0f;
            di.m_maxDistSqrd[0] = di.m_maxDistSqrd[0] * di.m_maxDistSqrd[0];
            di.m_maxDistSqrd[1] = di.m_maxDistSqrd[1] * di.m_maxDistSqrd[1];
            di.m_maxRotSqrd[0] = di.m_maxRotSqrd[0] * di.m_maxRotSqrd[0];
            di.m_maxRotSqrd[1] = di.m_maxRotSqrd[0] * di.m_maxRotSqrd[1];
        }
    }

    m_memoryWatchDog = info.m_memoryWatchDog;
    if (m_memoryWatchDog) m_memoryWatchDog->addReference();

    m_wantSimulationIslands = info.m_enableSimulationIslands;
    m_wantDeactivation = info.m_enableDeactivation;
    if (!m_wantSimulationIslands && m_wantDeactivation) m_wantDeactivation = false;
    m_processActionsInSingleThread = info.m_processActionsInSingleThread;

    m_broadPhaseDispatcher = new hkpTypedBroadPhaseDispatcher();
    m_phantomBroadPhaseListener = new hkpPhantomBroadPhaseListener();
    m_entityEntityBroadPhaseListener = new hkpEntityEntityBroadPhaseListener(this);
    m_broadPhaseBorderListener = new hkpBroadPhaseBorderListener();
    m_broadPhaseDispatcher->setBroadPhaseListener(m_phantomBroadPhaseListener, BROAD_PHASE_ENTITY, BROAD_PHASE_PHANTOM);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_phantomBroadPhaseListener, BROAD_PHASE_PHANTOM, BROAD_PHASE_ENTITY);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_phantomBroadPhaseListener, BROAD_PHASE_PHANTOM, BROAD_PHASE_PHANTOM);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_entityEntityBroadPhaseListener, BROAD_PHASE_ENTITY, BROAD_PHASE_ENTITY);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_ENTITY, BROAD_PHASE_BORDER);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_BORDER, BROAD_PHASE_ENTITY);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_PHANTOM, BROAD_PHASE_BORDER);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_BORDER, BROAD_PHASE_PHANTOM);
    m_broadPhaseDispatcher->setBroadPhaseListener(m_broadPhaseBorderListener, BROAD_PHASE_BORDER, BROAD_PHASE_BORDER);

    {
        hkpContactMgrFactory* factory = new hkpSimpleConstraintContactMgrFactory(this);
        m_collisionDispatcher = new hkpCollisionDispatcher(hkNullAgent_createNullAgent, factory);
        factory->removeReference();
    }

    if (info.m_collisionFilter == HK_NULL) {
        m_collisionFilter = new hkpNullCollisionFilter();
    } else {
        m_collisionFilter = info.m_collisionFilter;
        m_collisionFilter->addReference();
    }
    if (info.m_convexListFilter == HK_NULL) {
        m_convexListFilter = new hkpDefaultConvexListFilter();
    } else {
        m_convexListFilter = info.m_convexListFilter;
        m_convexListFilter->addReference();
    }

    {
        hkpProcessCollisionInput* input = new hkpProcessCollisionInput;
        m_collisionInput = input;
        input->m_dispatcher = m_collisionDispatcher;
        input->m_tolerance = info.m_collisionTolerance;
        input->m_filter = m_collisionFilter;
        input->m_convexListFilter = m_convexListFilter;
        input->m_config = new hkpCollisionAgentConfig();
        m_contactPointGeneration = info.m_contactPointGeneration;
        input->m_config->m_iterativeLinearCastEarlyOutDistance = info.m_iterativeLinearCastEarlyOutDistance;
        input->m_config->m_iterativeLinearCastMaxIterations = info.m_iterativeLinearCastMaxIterations;
        input->m_createPredictiveAgents = false;
        input->m_collisionQualityInfo = input->m_dispatcher->getCollisionQualityInfo(0);
    }
    hkpWorldAgentUtil_registerFactories(this, m_collisionDispatcher);

    if (m_forceMultithreadedSimulation) const_cast<hkpWorldCinfo&>(info).m_simulationType = hkpWorldCinfo::SIMULATION_TYPE_MULTITHREADED;
    m_minDesiredIslandSize = 0;
    m_simulationType = info.m_simulationType;
    switch (m_simulationType) {
        case hkpWorldCinfo::SIMULATION_TYPE_DISCRETE:
            m_simulation = new hkpSimulation(this);
            break;
        case hkpWorldCinfo::SIMULATION_TYPE_CONTINUOUS:
            m_simulation = new hkpContinuousSimulation(this);
            break;
        case hkpWorldCinfo::SIMULATION_TYPE_MULTITHREADED:
            m_modifyConstraintCriticalSection = new hkCriticalSection(4000);
            m_propertyMasterLock = new hkCriticalSection(4000);
            m_simulation = new hkpMultiThreadedSimulation(this);
            m_minDesiredIslandSize = info.m_minDesiredIslandSize;
            break;
        default:
            break;
    }
    m_worldLock = new hkCriticalSection(4000);
    m_islandDirtyListCriticalSection = new hkCriticalSection(4000);
    m_simulation->m_frameMarkerPsiSnap = info.m_frameMarkerPsiSnap;

    {
        hkpCollisionDispatcher::InitCollisionQualityInfo input;
        const hkpWorld* world = this;
        const hkReal& gx = world->m_gravity.x;
        hkReal gravLen = hkMath::sqrt(gx * gx + world->m_gravity.y * world->m_gravity.y + world->m_gravity.z * world->m_gravity.z);
        if (gravLen == 0.0f) gravLen = 9.81f;
        input.m_gravityLength = gravLen;
        input.m_collisionTolerance = m_collisionInput->m_tolerance;
        input.m_minDeltaTime = info.m_expectedMinPsiDeltaTime;
        input.m_maxLinearVelocity = info.m_expectedMaxLinearVelocity;
        input.m_wantContinuousCollisionDetection = info.m_simulationType >= hkpWorldCinfo::SIMULATION_TYPE_CONTINUOUS;
        input.m_enableNegativeManifoldTims = info.m_contactPointGeneration == hkpWorldCinfo::CONTACT_POINT_REJECT_MANY;
        input.m_enableNegativeToleranceToCreateNon4dContacts = info.m_contactPointGeneration >= hkpWorldCinfo::CONTACT_POINT_REJECT_DUBIOUS;
        input.m_defaultConstraintPriority = 1;
        input.m_toiConstraintPriority = 2;
        input.m_toiHigherConstraintPriority = 3;
        input.m_toiForcedConstraintPriority = 4;
        input.m_enableToiWeldRejection = info.m_enableToiWeldRejection;
        m_collisionDispatcher->initCollisionQualityInfo(input);
        m_collisionInput->m_collisionQualityInfo = m_collisionDispatcher->getCollisionQualityInfo(0);
    }

    m_fixedIsland = new hkpSimulationIsland(this);
    m_fixedIsland->m_storageIndex = 0xffff;
    m_fixedIsland->m_active = 0;
    m_fixedIsland->m_sparseEnabled = 0;

    if (!m_wantSimulationIslands) {
        hkpSimulationIsland* island = new hkpSimulationIsland(this);
        m_activeSimulationIslands.pushBack(island);
        island->m_storageIndex = 0;
    }

    {
        hkpRigidBodyCinfo cinfo;
        cinfo.m_mass = 0.0f;
        cinfo.m_motionType = 7;
        m_fixedRigidBody = new hkpRigidBody(cinfo);
        addEntity(m_fixedRigidBody, 1);
        m_fixedRigidBody->removeReference();
    }

    m_dynamicsStepInfo.m_stepInfo.m_deltaTime = 0.0f;
    m_collisionInput->m_dynamicsInfo = &m_dynamicsStepInfo;

    if (info.m_broadPhaseBorderBehaviour != hkpWorldCinfo::BROADPHASE_BORDER_DO_NOTHING) {
        m_broadPhaseBorder = new hkpBroadPhaseBorder(this, info.m_broadPhaseBorderBehaviour);
    } else {
        m_broadPhaseBorder = HK_NULL;
    }

    m_maintenanceMgr = new hkpDefaultWorldMaintenanceMgr();
    m_maintenanceMgr->init(this);

    if (info.m_simulationType != hkpWorldCinfo::SIMULATION_TYPE_MULTITHREADED) m_multiThreadCheck.disableChecks();
}
