// STATUS: MATCH
// FUNCTION: 00aa5d30
// NAME: hkWorld::vf01
// SIZE: 1221
// FLAGS: /O2 /Gy
// DOES: [Physics] Reports the world with its islands, phantoms and further parts to the memory statistics.
// hkWorld::calcContentStatistics (stock Havok).
struct hkStatisticsCollector {
    virtual void v0();
    virtual void addObject(const char* name, int type, const void* obj);
    virtual void addChunk(const char* name, int type, const void* data, int used, int allocated);
    virtual void addPointer(const char* name, int type, const void* obj);
    virtual void pushDir(const char* name);
    virtual void popDir();
    virtual void commitObject();
    template <class A> __forceinline void addArray(const char* name, int type, const A& a) {
        if ((a.m_capacityAndFlags & 0x80000000) == 0)
            addChunk(name, type, a.m_data, a.m_size * sizeof(a.m_data[0]), a.getCapacity() * sizeof(a.m_data[0]));
    }
};
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getSize() const { return m_size; }
    int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    const T& operator[](int i) const { return m_data[i]; }
};
struct hkOperation { int d[5]; };
struct hkOperationQueue { hkArray<hkOperation> m_operations; };

struct hkWorld {
    virtual void v0();
    int m_4;
    void* m_simulation;                   // 0x08
    char pad_c[0x14];
    void* m_fixedIsland;                  // 0x20
    int m_24;
    hkArray<void*> m_activeIslands;       // 0x28
    hkArray<void*> m_inactiveIslands;     // 0x34
    hkArray<void*> m_dirtyIslands;        // 0x40
    void* m_maintenanceMgr;               // 0x4c
    int m_50;
    void* m_broadPhase;                   // 0x54
    void* m_broadPhaseDispatcher;         // 0x58
    void* m_phantomBroadPhaseListener;    // 0x5c
    void* m_entityEntityBroadPhaseListener; // 0x60
    void* m_broadPhaseBorderListener;     // 0x64
    void* m_collisionInput;               // 0x68
    void* m_collisionFilter;              // 0x6c
    void* m_collisionDispatcher;          // 0x70
    int m_74;
    hkOperationQueue* m_pendingOperations; // 0x78
    char pad_7c[0x6c];
    hkArray<void*> m_phantoms;            // 0xe8
    char pad_f4[0xc];
    hkArray<void*> m_entityListeners;             // 0x100
    hkArray<void*> m_phantomListeners;            // 0x10c
    hkArray<void*> m_constraintListeners;         // 0x118
    hkArray<void*> m_worldDeletionListeners;      // 0x124
    hkArray<void*> m_islandActivationListeners;   // 0x130
    hkArray<void*> m_postSimulationListeners;     // 0x13c
    hkArray<void*> m_postIntegrateListeners;      // 0x148
    hkArray<void*> m_postCollideListeners;        // 0x154
    hkArray<void*> m_islandPostIntegrateListeners; // 0x160
    hkArray<void*> m_16c;                         // 0x16c
    hkArray<void*> m_collisionListeners;          // 0x178
    virtual void calcContentStatistics(hkStatisticsCollector* collector) const;
};

void hkWorld::calcContentStatistics(hkStatisticsCollector* collector) const
{
    collector->addObject("hkWorld", 2, this);
    { for (int i = m_activeIslands.getSize() - 1; i >= 0; i--) collector->addPointer("Active", 8, m_activeIslands[i]); }
    { for (int i = m_inactiveIslands.getSize() - 1; i >= 0; i--) collector->addPointer("Inactive", 8, m_inactiveIslands[i]); }
    collector->addPointer("Fixed", 8, m_fixedIsland);
    collector->addArray("PhantomPtrs", 4, m_phantoms);
    { for (int i = 0; i < m_phantoms.getSize(); i++) collector->addPointer("Phantoms", 2, m_phantoms[i]); }

    collector->pushDir("Internal");
    collector->addPointer("Simulation", 4, m_simulation);
    collector->addArray("DirtyIslPtr", 8, m_dirtyIslands);
    collector->addPointer("MaintnceMgr", 4, m_maintenanceMgr);
    collector->addChunk("OpQueue", 4, m_pendingOperations, 0x50, 0);
    collector->pushDir("OpQueue");
    collector->addArray("Operations", 8, m_pendingOperations->m_operations);
    collector->popDir();

    collector->pushDir("Collide");
    collector->addPointer("Broadphase", 4, m_broadPhase);
    collector->addChunk("BpDispatch", 4, m_broadPhaseDispatcher, 0x104, 0);
    collector->addChunk("BpDispatch", 4, m_entityEntityBroadPhaseListener, 0xc, 0);
    collector->addChunk("BpDispatch", 4, m_phantomBroadPhaseListener, 8, 0);
    collector->addChunk("BpDispatch", 4, m_broadPhaseBorderListener, 8, 0);
    collector->addChunk("CollInput", 4, m_collisionInput, 0x40, 0);
    collector->addPointer("Filter", 1, m_collisionFilter);
    collector->addPointer("Dispatcher", 4, m_collisionDispatcher);
    collector->popDir();
    collector->popDir();

    collector->pushDir("Listeners");
    collector->addArray("EntLisPtr", 4, m_entityListeners);
    collector->addArray("PhantLisPtr", 4, m_phantomListeners);
    collector->addArray("ConstrLisPtr", 4, m_constraintListeners);
    collector->addArray("WldDelLisPtr", 4, m_worldDeletionListeners);
    collector->addArray("IslActLisPtr", 4, m_islandActivationListeners);
    collector->addArray("PstSimLisPtr", 4, m_postSimulationListeners);
    collector->addArray("PstIntLisPtr", 4, m_postIntegrateListeners);
    collector->addArray("PstColLisPtr", 4, m_postCollideListeners);
    collector->addArray("PstIntLisPtr", 4, m_islandPostIntegrateListeners);
    collector->addArray("CollLisPtr", 4, m_collisionListeners);
    collector->popDir();
    collector->commitObject();
}
