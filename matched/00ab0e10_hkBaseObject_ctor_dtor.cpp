// FUNCTION: 0x00ab0e10
// STATUS: PARTIAL (83.1%)
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern void* g_baseVtbl;
extern void* g_derivedVtbl;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct hkStiffSpringChainData {
    void* m_vtbl;
    int pad4[5];
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    ~hkStiffSpringChainData();
};
hkStiffSpringChainData::~hkStiffSpringChainData() {
    m_vtbl = &g_derivedVtbl;
    if ((m_capacityAndFlags & 0x80000000u) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(m_data, cap * 0x30, 0x15);
    }
    m_vtbl = &g_baseVtbl;
}
