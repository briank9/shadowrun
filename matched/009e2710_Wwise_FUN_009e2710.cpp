// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);
struct Base {
    virtual void v0();
    char cs[24];
    Base() { InitializeCriticalSection(cs); }
};
struct Data8 { int d[8]; };
struct Derived : Base {
    Data8 data;
    Derived(const Derived& o);
    virtual void v0();
};
// FUNCTION: 009e2710
Derived::Derived(const Derived& o) : data(o.data) {
}
