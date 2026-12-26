// STATUS: MATCH
// FUNCTION: 0x009b5f40
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Calls Wwise_Obj_InitFromGlobalDefaults (009c6b30), sets the vtable 00f642cc, clears +0x7c and returns the object.

struct Base {
    Base();
    virtual void v0();
};
struct Derived : Base {
    char pad[0x78];
    int f7c;
    Derived();
    virtual void v0();
};
Derived::Derived() : f7c(0) {}
