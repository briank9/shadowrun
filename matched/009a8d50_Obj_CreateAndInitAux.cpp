// STATUS: MATCH
// Wwise::Obj_CreateAndInitAux
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern int g_poolId;

struct Obj {
    unsigned char pad[0xac];
    static void* operator new(unsigned int sz, int poolId);
    Obj(int a1, int a2, int a3);
    void Init();
};

// FUNCTION: 009a8d50
Obj* CreateAux(int a1, int a2, int a3) {
    Obj* o = new (g_poolId) Obj(a1, a2, a3);
    if (o) {
        o->Init();
    }
    return o;
}
