// FUNCTION: 0x00b5d460
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsSlot; // 0x195b754

struct hkMemory {
    void deallocateChunk(void* p, int size, int memClass); // 0xa49ce0
};

struct __declspec(align(16)) hkCdPointElem {
    char m_bytes[0x30];
};

struct hkAllCdPointCollector {
    virtual ~hkAllCdPointCollector() {
        if ((m_cap & 0x80000000) == 0) {
            hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsSlot);
            mem->deallocateChunk(m_data, (m_cap & 0x3fffffff) * 0x30, 0x15);
        }
    }
    float m_earlyOutDistance;
    int m_pad8, m_padC;
    hkCdPointElem* m_data;
    int m_size;
    unsigned int m_cap;
    int m_pad1C;
    hkCdPointElem m_storage[8];
    hkAllCdPointCollector()
        : m_earlyOutDistance(3.40282e38f)
        , m_data(m_storage)
        , m_size(0)
        , m_cap(0x80000008) {}
};

void __stdcall Havok_GetClosestPoints(void* a, void* b, hkAllCdPointCollector* collector); // 0xb5ba00

void __stdcall CallGetClosestPoints(void* a, void* b) {
    hkAllCdPointCollector collector;
    Havok_GetClosestPoints(a, b, &collector);
}
