// STATUS: MATCH
// NAME: sr::srAggregateStaticPrimitive::Create
// DOES: [Physics] Creates the drawable shape for debris that does not move (0x100 bytes) in the given memory pool.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Base {
    void* vt;
    char pad4[0xec];
    int m_f0;
    int m_f4;
    void __thiscall init(int p);
};
extern "C" Base* __cdecl alloc_fn(unsigned, unsigned);
extern "C" int g_param;
extern "C" void* g_vt[];
// FUNCTION: 008d7b10
Base* __cdecl create_obj(unsigned tag) {
    Base* p = alloc_fn(0x100, tag);
    if (p) {
        p->init(g_param);
        p->vt = g_vt;
        p->m_f0 = 0;
        p->m_f4 = 0;
        return p;
    }
    return 0;
}
