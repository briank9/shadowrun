// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action that mutes a sound or takes that back (codes 0x6000 and 0x7000), or returns null.
// NAME: Wwise::ActionMute_Create
extern long g_poolId;
void* __cdecl AkAlloc(unsigned int size, long poolId);

struct Base {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    char pad_4[0x3c];
    Base(int a, int b);
};

struct Derived : Base {
    Derived(int a, int b) : Base(a, b) {}
    int Init();
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 009c4160
Derived* __cdecl Factory_CreateObj40(int a, int b) {
    void* mem = AkAlloc(sizeof(Derived), g_poolId);
    if (!mem) return 0;
    Derived* p = new (mem) Derived(a, b);
    if (p->Init() != 1) {
        p->Release();
        return 0;
    }
    return p;
}
