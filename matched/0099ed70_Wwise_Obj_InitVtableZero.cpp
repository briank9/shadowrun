// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099ed70
// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f63394, clears +0x04, +0x08, +0x0c and +0x10 of the object and returns the object; used by Init_CreateSubsystemChain.

struct Obj {
    int a, b, c, d;
    Obj();
    virtual void V0();
};

Obj::Obj() : a(0), b(0), c(0), d(0) {}
