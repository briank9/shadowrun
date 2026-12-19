// FUNCTION: 0x00ac40e0 ?vf0B@hkPhantom@@QAEXXZ
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memClass); // 0xa49ce0
};

struct hkArrayPtr {
    void* m_data;
    int m_size;
    unsigned int m_cap;
    __forceinline void optimizeCapacity() {
        if (m_size == 0) {
            if ((m_cap & 0x80000000) == 0) {
                hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
                mem->deallocateChunk(m_data, (m_cap & 0x3fffffff) * 4, 0x15);
            }
            m_data = 0;
            m_size = 0;
            m_cap = (m_cap & 0xc0000000) | 0x80000000;
        }
    }
};

struct hkPhantom {
    char m_pad[0x58];
    hkArrayPtr m_a0;
    hkArrayPtr m_a1;
    void vf0B();
};

void hkPhantom::vf0B() {
    m_a0.optimizeCapacity();
    m_a1.optimizeCapacity();
}
