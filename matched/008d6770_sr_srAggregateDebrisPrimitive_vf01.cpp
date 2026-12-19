// STATUS: 32.2% Table::find param order / stack-address thiscall
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" int g_key;
extern "C" void __cdecl cb_8d6520();
extern "C" void __cdecl push_49ce70(void* a, int b, void* c, void* d, void (__cdecl* fn)(), void* e);
struct Res {
    char pad0[0xc];
    int err;
};
struct Table {
    int __thiscall find(int key, Res* r);
};
struct srAggregateDebrisPrimitive {
    char pad0[0x2c];
    int m_2c;
    char pad30[0xa4];
    int m_d4;
    int m_d8;
    void __thiscall baseVf01(int p2, int k);
    void __thiscall vf01(int p2, Table tbl, Res* r);
};
// FUNCTION: 008d6770
void __thiscall srAggregateDebrisPrimitive::vf01(int p2, Table tbl, Res* r) {
    int k = tbl.find(g_key, r);
    baseVf01(p2, k);
    if (r->err < 1) {
        push_49ce70(&m_d8, 0, this, &m_d4, cb_8d6520, &m_2c);
    }
}
