// STATUS: MATCH
// Wwise::AK_CreateSoundObject
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action of a sound event of one certain kind and enters it into the table of actions; used when a sound bank is unloaded.
// NAME: Wwise::Action_CreateA_009aaa60

extern int g_poolId;
void* __cdecl AkMalloc(unsigned int size, int poolId);

inline void* operator new(unsigned int, void* p) { return p; }

struct Base {
    Base(int a1, int a2);
    virtual void v0();
};

struct Derived : Base {
    int pad[8];
    int f24;

    Derived(int a1, int a2) : Base(a1, a2), f24(0) {}
    void Insert();
};

// FUNCTION: 009aaa60
Derived* __cdecl CreateSoundObject(int a1, int a2) {
    Derived* p = (Derived*)AkMalloc(sizeof(Derived), g_poolId);
    if (p) {
        new (p) Derived(a1, a2);
        p->Insert();
        return p;
    }
    return 0;
}
