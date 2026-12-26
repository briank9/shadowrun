// FUNCTION: 0x00a7dbe0
// STATUS: MATCH (100.0%)
// DOES: [Physics] Creates a collision agent for a pair of bodies: sphere against triangle.
// NAME: hkSphereTriangleAgent_create
struct Pool {
    void* AllocBlock(int size, int tag);
};
extern unsigned int g_tls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
extern void __cdecl hk_00af9020(void* src, void* dst);
extern void* g_vtbl;
struct Agent {
    void* m_vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void* m_mgr;
    short m_c;
    short pad_e;
    char m_box[0x10];
};
Agent* hk_00a7dbe0(void* p0, void** p1, void* p2, void* mgr) {
    Pool* pool = (Pool*)TlsGetValue(g_tls);
    Agent* a = (Agent*)pool->AllocBlock(0x20, 0x1d);
    a->m_mgr = mgr;
    a->m_memSizeAndFlags = 0x20;
    a->m_referenceCount = 1;
    a->m_vtbl = &g_vtbl;
    a->m_c = -1;
    hk_00af9020((char*)(*p1) + 0x20, a->m_box);
    return a;
}
