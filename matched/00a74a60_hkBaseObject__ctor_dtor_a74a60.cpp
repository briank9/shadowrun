// FUNCTION: 0x00a74a60
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys a collision agent with a list: frees the memory of its array.
// NAME: hkListAgentBase_dtor_00a74a60
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern void* g_baseVtbl;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct hkDerived_00a74a60 {
    void* m_vtbl;
    int pad4; int pad8;
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    ~hkDerived_00a74a60();
};
hkDerived_00a74a60::~hkDerived_00a74a60() {
    if ((m_capacityAndFlags & 0x80000000u) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(m_data, cap * 8, 0x15);
    }
    m_vtbl = &g_baseVtbl;
}
