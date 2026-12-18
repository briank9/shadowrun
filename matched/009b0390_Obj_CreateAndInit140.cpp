// STATUS: 87.5% (final two return blocks swapped)
// Wwise::Obj_CreateAndInit140
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern int g_poolId;
void* __cdecl AkMalloc(unsigned int size, int poolId);

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void Release();

    Obj* Ctor(int a1);
    int Init();
};

// FUNCTION: 009b0390
Obj* __cdecl CreateAndInit140(int a1) {
    Obj* p = (Obj*)AkMalloc(0x140, g_poolId);
    if (p) {
        p = p->Ctor(a1);
    } else {
        return 0;
    }
    if (p) {
        if (p->Init() != 1) {
            p->Release();
            return 0;
        }
    }
    return p;
}
