// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Handles a new pair of near bodies: between different islands it is kept for later, else an agent is created.
// NAME: hkMtEntityEntityBroadPhaseListener_addCollisionPair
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
void addAgent(hkCollidable* a, hkCollidable* b, void* input);   // 0xac8890
struct hkWorld { char pad0[0x68]; void* m_collisionInput; };
struct hkMultiThreadedSimulation {
    char pad0[8];
    hkWorld* m_world;                          // +0x08
    char pad0c[0x68];
    bool m_crossIslandPairsCollectingActive;   // +0x74
    char pad75[3];
    hkArray<hkTypedBroadPhaseHandlePair> m_pairs;  // +0x78
};
struct MtEntityEntityBroadPhaseListener {
    void* m_vptr;
    void* m_world;
    hkMultiThreadedSimulation* m_simulation;
    void addCollisionPair(hkTypedBroadPhaseHandlePair& pair);
};
// FUNCTION: 00ac7480
void MtEntityEntityBroadPhaseListener::addCollisionPair(hkTypedBroadPhaseHandlePair& pair) {
    hkCollidable* collA = pair.m_a->getOwner();
    hkCollidable* collB = pair.m_b->getOwner();
    hkEntity* entityA = collA->getOwner();
    hkEntity* entityB = collB->getOwner();

    if (m_simulation->m_crossIslandPairsCollectingActive && entityA->m_motionType != 7 && entityB->m_motionType != 7 && entityA->m_simulationIsland != entityB->m_simulationIsland) {
        m_simulation->m_pairs.pushBack(pair);
        return;
    }
    addAgent(collA, collB, m_simulation->m_world->m_collisionInput);
}
