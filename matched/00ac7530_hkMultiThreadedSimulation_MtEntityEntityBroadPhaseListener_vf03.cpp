// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Handles a pair of bodies that are no longer near: between different islands it is kept for later, else the agent is destroyed.
// NAME: hkMtEntityEntityBroadPhaseListener_removeCollisionPair
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };  // 0xa4dc60
inline void* operator new(unsigned int, void* p) { return p; }
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void pushBack(const T& t) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size] = t;
        m_size++;
    }
};
struct hkEntity {
    char pad0[0x90];
    void* m_simulationIsland;             // +0x90
    char pad94[0x14];
    unsigned char m_motionType;           // +0xa8
};
struct hkCollidable {
    char pad0[0x10];
    signed char m_ownerOffset;            // +0x10
    __forceinline hkEntity* getOwner() const { return (hkEntity*)((char*)this + m_ownerOffset); }
};
struct hkTypedBroadPhaseHandle {
    int m_id;
    signed char m_type;
    signed char m_ownerOffset;            // +0x05
    __forceinline hkCollidable* getOwner() const { return (hkCollidable*)((char*)this + m_ownerOffset); }
};
struct hkTypedBroadPhaseHandlePair { hkTypedBroadPhaseHandle* m_a; hkTypedBroadPhaseHandle* m_b; };
struct hkAgentNnEntry;
hkAgentNnEntry* hkAgentNnMachine_FindAgent(hkCollidable* a, hkCollidable* b);   // 0xb17720
void removeAgent(hkAgentNnEntry* entry);                                        // 0xad1df0
struct hkMultiThreadedSimulation {
    char pad0[0x74];
    bool m_crossIslandPairsCollectingActive;   // +0x74
    char pad75[0x43];
    hkArray<hkTypedBroadPhaseHandlePair> m_pairs;  // +0xb8
};
struct MtEntityEntityBroadPhaseListener {
    void* m_vptr;
    void* m_world;
    hkMultiThreadedSimulation* m_simulation;
    void removeCollisionPair(hkTypedBroadPhaseHandlePair& pair);
};
// FUNCTION: 00ac7530
void MtEntityEntityBroadPhaseListener::removeCollisionPair(hkTypedBroadPhaseHandlePair& pair) {
    hkCollidable* collA = pair.m_a->getOwner();
    hkCollidable* collB = pair.m_b->getOwner();
    hkEntity* entityA = collA->getOwner();
    hkEntity* entityB = collB->getOwner();

    if (m_simulation->m_crossIslandPairsCollectingActive && entityA->m_motionType != 7 && entityB->m_motionType != 7 && entityA->m_simulationIsland != entityB->m_simulationIsland) {
        m_simulation->m_pairs.pushBack(pair);
        return;
    }
    hkAgentNnEntry* entry = hkAgentNnMachine_FindAgent(collA, collB); if (entry) { removeAgent(entry); }
}
