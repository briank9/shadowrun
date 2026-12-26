// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Physics] Destroys an island: frees its lists and its agents.
// NAME: hkSimulationIsland_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
template <typename T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArray() {
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            int n = m_capacityAndFlags & CAPACITY_MASK;
            hkThreadMemory::getInstance().deallocateChunk(m_data, n * sizeof(T), 0x15);
        }
    }
};
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct hkSimulationIsland : hkBaseObject {
    char pad4[0x38];
    hkArray<int> m_entities;
    char pad48[0x4];
    hkArray<int> m_actions;
    char pad58[0x8];
    hkArray<int> m_agents;
    virtual ~hkSimulationIsland();
};

// FUNCTION: 00ad1530
hkSimulationIsland::~hkSimulationIsland() {}
