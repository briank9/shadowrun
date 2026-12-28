// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action that sets a switch (code 0x60000), or returns null.
// NAME: Wwise::ActionSetSwitch_Create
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
    Derived(int a, int b) : Base(a, b), f24(0), f28(0) {
        Init();
    }
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 009c2600
Derived* __cdecl Factory_CreateObj2c(int a, int b) {
    void* p = AkAlloc(sizeof(Derived), g_poolId);
    if (p) return new (p) Derived(a, b);
    return 0;
}
