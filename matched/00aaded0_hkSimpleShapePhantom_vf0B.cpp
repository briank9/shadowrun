// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkTlsIndex;

struct hkTlsAlloc {
    void freeBlock(void* p, int bytes, int pool);
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline void clearAndDeallocate() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkTlsAlloc* t = (hkTlsAlloc*)TlsGetValue(g_hkTlsIndex);
            t->freeBlock(m_data, cap * 4, 0x15);
        }
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = (m_capacityAndFlags & 0xc0000000) | 0x80000000;
    }
};

struct hkPhantom {
    char pad[0x130];
    void vf0B();
};

struct hkSimpleShapePhantom : hkPhantom {
    hkArray m_orderDirty;   // 0x130
    void vf0B();
};

// FUNCTION: 00aaded0
void hkSimpleShapePhantom::vf0B() {
    if (m_orderDirty.m_size == 0) {
        m_orderDirty.clearAndDeallocate();
    }
    hkPhantom::vf0B();
}
