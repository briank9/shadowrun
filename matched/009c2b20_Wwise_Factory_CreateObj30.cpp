// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action that sets a sound state (code 0x12000), or returns null.
// NAME: Wwise::ActionSetState_Create
extern long g_poolId;
void* __cdecl AkAlloc(unsigned int size, long poolId);

struct Base {
    virtual void v0();
    char pad_4[0x20];
    Base(int a, int b);
    void Init();
};

struct Derived : Base {
    int f24;
    int f28;
    char f2c;
    Derived(int a, int b) : Base(a, b), f24(0), f28(0), f2c(0) {
        Init();
    }
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 009c2b20
Derived* __cdecl Factory_CreateObj30(int a, int b) {
    void* p = AkAlloc(sizeof(Derived), g_poolId);
    if (p) return new (p) Derived(a, b);
    return 0;
}
