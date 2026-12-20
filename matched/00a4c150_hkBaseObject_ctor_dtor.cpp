// FUNCTION: 00a4c150
// STATUS: 76.5% (from twin 00a4c150)
struct Pool {
    void FreeBlock(void* p, int size, int tag);
};
extern unsigned int g_tls;
extern void* g_baseVtbl;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct hkDerived_00a4c150 {
    char npad2[4]; void* m_vtbl;
    int pad4; int pad8; int padc;
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    ~hkDerived_00a4c150();
};
hkDerived_00a4c150::~hkDerived_00a4c150() {
    if ((m_capacityAndFlags & 0x80000000u) == 0) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        Pool* pool = (Pool*)TlsGetValue(g_tls);
        pool->FreeBlock(m_data, cap * 4, 0x15);
    }
    m_vtbl = &g_baseVtbl;
}
