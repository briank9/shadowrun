// STATUS: 30.5% Wwise factory: alloc/ctor/vcall/teardown order and vtable stores differ
// Wwise factory (thiscall on Owner, ret 0xc): *out = 0; allocate 0xc8 bytes, run Obj ctor (0x9dbc40), set vtables,
// call Obj::vf(11)(owner, a, b); on a 1 result run Owner::Other (0x9dd3d0) and store *out; else tear down and free.
struct Obj;
void* __cdecl Wwise_Alloc(unsigned n, void* alloc);           // 0x009c7590
extern void* g_allocWwise;                                    // [0x0110c818]
extern void* g_failAlloc;                                     // [0x0195b450]
extern "C" int Wwise_Free(void* p, void* alloc);              // 0x009d9150
struct Sub {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Release(int f);  // slot 4
    void Ctor();                                              // 0x009dbc40
};
struct Obj {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int Init(void* owner, int a, int b);              // slot 11 (+0x2c)
    virtual void s5();
    Sub sub;                                                  // +0x8
    char pad[0x98 - 0x8 - 4];
    void* extra;                                              // +0x98
};
struct Owner {
    int Other(Sub* s);                                        // 0x009dd3d0
    void Teardown(Obj* o);                                    // 0x009db090
    int Make(int a, int b, Obj** out);
};
// FUNCTION: 009da5e0
int Owner::Make(int a, int b, Obj** out)
{
    *out = 0;
    Obj* o = (Obj*)Wwise_Alloc(0xc8, g_allocWwise);
    if (o == 0) return 0x34;
    o->sub.Ctor();
    *(void**)o = (void*)0;   // vtable store (replaced by relocation below)
    int r = o->Init(this, a, b);
    if (r == 1) {
        r = Other(&o->sub);
        if (r == 1) {
            *out = o;
            return r;
        }
    }
    Teardown(o);
    o->sub.Release(1);
    Wwise_Free(o, g_allocWwise);
    return r;
}
