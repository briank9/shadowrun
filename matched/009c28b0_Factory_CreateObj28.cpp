// STATUS: MATCH
// Wwise::Factory_CreateObj28
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an action for sound events that stops, pauses or resumes what another event has started, and enters it into the table of actions.
// NAME: Wwise::ActionEvent_Create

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

// FUNCTION: 009c28b0
Derived* __cdecl CreateObj28(int a1, int a2) {
    Derived* p = (Derived*)AkMalloc(sizeof(Derived), g_poolId);
    if (p) {
        new (p) Derived(a1, a2);
        p->Insert();
        return p;
    }
    return 0;
}
