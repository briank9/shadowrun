// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound with the given id and enters it into the table of sounds, or returns null.
// NAME: Wwise::Sound_Create
extern "C" void* __cdecl AkAlloc(unsigned int size, long poolId);
extern long g_poolId;
extern void* g_vtbl0;
extern void* g_vtbl1c;

struct Sub {
    void Init();
};

struct Obj {
    virtual void v0(); virtual void v1();
    virtual void vf8();
    char pad_4[0x18];
    void* vtbl1c;
    char pad_20[0x8c];
    Sub m_sub;
    char pad_b0[0x30];
    void BaseCtor(int arg);
    int Register();
};

// FUNCTION: 009ab300
Obj* __cdecl CreateAndRegister(int arg) {
    Obj* p = (Obj*)AkAlloc(0xe0, g_poolId);
    if (p) {
        p->BaseCtor(arg);
        *(void**)p = &g_vtbl0;
        p->vtbl1c = &g_vtbl1c;
        p->m_sub.Init();
        if (p->Register() != 1) {
            p->vf8();
            return 0;
        }
        return p;
    }
    return 0;
}
