// FUNCTION: 0x00a87970
// STATUS: MATCH (100.0%)
// DOES: [Physics] Destroys a collision agent with a list: frees the memory of its array.
// NAME: hkListAgentBase_dtor_00a87970
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern void* g_baseVtbl;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct hkDerived_00a87970 {
    void* m_vtbl;
    int pad4; int pad8; int padc;
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    ~hkDerived_00a87970();
};
hkDerived_00a87970::~hkDerived_00a87970() {
    if ((m_capacityAndFlags & 0x80000000u) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(m_data, cap * 4, 0x15);
    }
    m_vtbl = &g_baseVtbl;
}
