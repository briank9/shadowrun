// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the settings of the second reverb effect as a copy of others, with a lock of its own.
// NAME: Wwise::LiteReverbParams_CopyCtor_009f7df0
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);
struct Base {
    virtual void v0();
    char cs[24];
    Base() { InitializeCriticalSection(cs); }
};
struct Data9 { int d[9]; };
struct Derived : Base {
    Data9 data;
    Derived(const Derived& o);
    virtual void v0();
};
// FUNCTION: 009f7df0
Derived::Derived(const Derived& o) : data(o.data) {
}
