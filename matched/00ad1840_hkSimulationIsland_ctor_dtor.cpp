// STATUS: MATCH
// NAME: hkSimulationIsland::hkSimulationIsland
// DOES: [Physics] Sets up an empty, active simulation island for the given world.
// FUNCTION: 00ad1840
// FLAGS: /O2 /Gy /EHs-c- /GS-
typedef unsigned short hkUint16;
template <class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
    __forceinline hkArray(T* p, int n, int cap) : m_data(p), m_size(n), m_capacityAndFlags(cap | 0x80000000) {} };
template <class T, unsigned N> struct hkInplaceArray : hkArray<T> { T m_storage[N];
    __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {} };
struct hkReferencedObject { virtual ~hkReferencedObject(); hkUint16 m_memSizeAndFlags; hkUint16 m_referenceCount; __forceinline hkReferencedObject() : m_referenceCount(1) {} };
struct hkConstraintInfo { int m_maxSizeOfJacobians, m_sizeOfJacobians, m_sizeOfSchemas, m_numSolverResults;
    __forceinline void clear() { m_maxSizeOfJacobians = 0; m_sizeOfJacobians = 0; m_sizeOfSchemas = 0; m_numSolverResults = 0; } };
struct hkConstraintOwner : hkReferencedObject { hkConstraintInfo m_constraintInfo; __forceinline hkConstraintOwner() {} };
struct hkMultiThreadCheck { unsigned int m_threadId; hkUint16 m_markCount; __forceinline hkMultiThreadCheck() { m_threadId = 0xffffffd1; m_markCount = 0; } };
struct hkAgentTrack { int m_bytesUsedInLastSector; hkInplaceArray<void*, 1> m_sectors; __forceinline hkAgentTrack() { m_bytesUsedInLastSector = 0x200; } };
struct hkWorld;
struct hkSimulationIsland : hkConstraintOwner {
    hkWorld* m_world;
    int m_numConstraints;
    hkUint16 m_storageIndex, m_dirtyListIndex;
    unsigned char m_splitCheckFrameCounter, m_highFrequencyDeactivationCounter, m_lowFrequencyDeactivationCounter;
    bool m_splitCheckRequested : 2; bool m_sparseEnabled : 2; bool m_actionListCleanupNeeded : 2; bool m_allowIslandLocking : 2;
    bool m_isInActiveIslandsArray : 2; bool m_active : 2; bool m_inIntegrateJob : 2;
    hkMultiThreadCheck m_multiThreadCheck;
    float m_timeSinceLastHighFrequencyCheck, m_timeSinceLastLowFrequencyCheck;
    hkArray<void*> m_actions;
    float m_timeOfDeactivation;
    hkInplaceArray<void*, 1> m_entities;
    hkAgentTrack m_agentTrack;
    virtual ~hkSimulationIsland();
    hkSimulationIsland(hkWorld* world);
};
hkSimulationIsland::hkSimulationIsland(hkWorld* world)
  : m_world(world), m_dirtyListIndex(0xffff), m_highFrequencyDeactivationCounter(0), m_lowFrequencyDeactivationCounter(0),
    m_splitCheckRequested(false), m_actionListCleanupNeeded(false),
    m_isInActiveIslandsArray(true), m_active(true), m_inIntegrateJob(false),
    m_timeSinceLastHighFrequencyCheck(0.0f), m_timeSinceLastLowFrequencyCheck(0.0f), m_timeOfDeactivation(-10.0f)
{
    m_allowIslandLocking = false; m_constraintInfo.clear(); m_sparseEnabled = false; m_numConstraints = 0;
}
