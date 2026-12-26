// STATUS: MATCH
// FUNCTION: 0x009b7220
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
// DOES: [Audio] Calls Wwise_Obj_InitFromGlobalDefaults (009c6b30), sets the vtable 00f642d0, clears +0x7c, +0x80 and +0x84 of the object and returns the object.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)

struct Base {
    Base();
    virtual void v0();
};
struct Derived : Base {
    char pad[0x78];
    int f7c, f80, f84;
    Derived();
    virtual void v0();
};
Derived::Derived() {
    f7c = 0;
    _ReadWriteBarrier();
    f80 = 0;
    f84 = 0;
}
