// STATUS: MATCH
// Wwise::Obj_CreateAndInit140
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a switch container with the given id and prepares its lists, or returns null.
// NAME: Wwise::SwitchCntr_Create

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
    Obj* q = p ? p->Ctor(a1) : 0; if (q && q->Init() != 1) { q->Release(); q = 0; } return q;
}
