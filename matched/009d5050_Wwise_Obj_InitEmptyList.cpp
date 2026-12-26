// STATUS: MATCH
// FUNCTION: 0x009d5050
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtable 00f65540 (the PCM source in memory), clears +0x04 and +0x08 of the object and returns the object; used by Wwise_Wrap_009d5050.

struct Obj {
    virtual void v0();
    void* a;
    void* b;
    Obj();
};
Obj::Obj() : a(0), b(0) {}
