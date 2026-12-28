// STATUS: MATCH
// FUNCTION: 0x009f6780
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the vtable 00f65c28, prepares the lock at +0x04 of the object, sets +0x5c, +0x5d and +0x5e to 1, sets the vtable 00f6620c and returns the object.

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
struct Base {
    virtual void v0();
    char cs[0x58];
    Base() { InitializeCriticalSection(cs); }
};
struct Derived : Base {
    unsigned char f5c, f5d, f5e;
    Derived();
};
Derived::Derived() {
    f5c = 1;
    f5d = 1;
    f5e = 1;
}
