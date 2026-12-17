// STATUS: MATCH
// FUNCTION: 0x009a39a0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Base {
    virtual ~Base() {}
};
struct Derived : Base {
    char pad[0x188];
    char cs[0x18];
    virtual ~Derived();
};
Derived::~Derived() {
    DeleteCriticalSection(cs);
}
