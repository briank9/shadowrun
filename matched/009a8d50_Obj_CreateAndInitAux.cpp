// STATUS: MATCH
// Wwise::Obj_CreateAndInitAux
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action that plays a sound and goes on with others, and enters it into the table of actions.
// NAME: Wwise::PlayAndContinue_Create

extern int g_poolId;

struct Wwise9a8c20 {
    unsigned char pad[0xac];
    static void* operator new(unsigned int sz, int poolId);
    Wwise9a8c20(int a1, int a2, int a3);
    void Init();
};

// FUNCTION: 009a8d50
Wwise9a8c20* CreateAux(int a1, int a2, int a3) {
    Wwise9a8c20* o = new (g_poolId) Wwise9a8c20(a1, a2, a3);
    if (o) {
        o->Init();
    }
    return o;
}
