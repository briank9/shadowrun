// STATUS: MATCH
// DOES: [Core] Sets the vtable 00ff644c (Dice), calls 00bc43d0 with 1, sets the vtable 00ff645c (ThreadsafeDice), prepares the lock at +0x5d4 and returns the object.
// NAME: Obj_Init_00bc4510
// FUNCTION: 00bc4510
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
struct Base {
    virtual void v0();
    void Init(int v);
    Base() { Init(1); }
};
struct Dice : public Base {
    unsigned char pad[0x5d0];
    int cs[6];
    Dice();
};
Dice::Dice() {
    InitializeCriticalSection(&cs);
}
