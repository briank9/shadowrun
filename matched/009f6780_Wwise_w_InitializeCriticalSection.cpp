// FUNCTION: 0x009f6780
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
