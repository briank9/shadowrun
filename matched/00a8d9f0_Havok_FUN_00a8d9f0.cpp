// STATUS: 13.2% float compare branch and ctor field ordering differ
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long g_tls_mem;
extern "C" float g_one;
struct ThreadMem {
    void* __thiscall alloc(int size, int tag);
};
struct Sub {
    char pad0[0xa0];
    float val;
};
struct Body {
    char pad0[0x8];
    Sub* sub;
};
struct Ctx {
    virtual void v0();
    short size;
    short ref;
    void* m_8;
    int m_c;
    int m_10;
    int m_14;
    int pad18;
    int pad1c;
    float m_20, m_24, m_28, m_2c;
    float m_30, m_34, m_38, m_3c;
    void __thiscall ctor(void* p3);
};
// FUNCTION: 00a8d9f0
Ctx* __cdecl Havok_FUN_00a8d9f0(Body* a, Body* b, void* p3) {
    if (b->sub->val <= a->sub->val) {
        ThreadMem* tm = (ThreadMem*)TlsGetValue(g_tls_mem);
        Ctx* c = (Ctx*)tm->alloc(0x40, 0x1d);
        c->size = 0x40;
        c->ctor(p3);
        return c;
    } else {
        ThreadMem* tm = (ThreadMem*)TlsGetValue(g_tls_mem);
        Ctx* c = (Ctx*)tm->alloc(0x40, 0x1d);
        float v = g_one;
        c->m_8 = p3;
        c->size = 0x40;
        c->ref = 1;
        c->m_14 = (int)0x80000000;
        c->m_c = 0;
        c->m_10 = 0;
        c->m_30 = v;
        c->m_34 = v;
        c->m_38 = v;
        c->m_3c = v;
        c->m_20 = v;
        c->m_24 = v;
        c->m_28 = v;
        c->m_2c = v;
        return c;
    }
}
