// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a sound event with the given id, or returns null.
// NAME: Wwise::Event_Create
extern long g_poolId;
void* __cdecl AkAlloc(unsigned int size, long poolId);

struct Base {
    virtual void v0();
    int a, b, c;
    Base(int arg);
};

struct Derived : Base {
    int f10;
    int f14;
    int f18;
    Derived(int arg) : Base(arg), f10(0), f14(0), f18(0) {}
};

inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 009a7e30
Derived* __cdecl Obj_CreateWithVtable(int arg) {
    void* p = AkAlloc(sizeof(Derived), g_poolId);
    if (p) return new (p) Derived(arg);
    return 0;
}
