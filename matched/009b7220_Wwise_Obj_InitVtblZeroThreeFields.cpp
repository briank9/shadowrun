// STATUS: MATCH
// FUNCTION: 0x009b7220
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7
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
