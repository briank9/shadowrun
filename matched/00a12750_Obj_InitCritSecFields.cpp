// STATUS: MATCH
// Wwise::Obj_InitCritSecFields
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the parameters of the peak limiter as a copy of others, with a lock of its own.
// NAME: Wwise::PeakLimiterParams_CopyCtor

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct Base {
    int cs[6];
    virtual void v0() = 0;
    Base() {
        InitializeCriticalSection(cs);
    }
};

struct Data6 {
    int f[6];
};

struct Derived : Base {
    Data6 data;
    virtual void v0();
    Derived(const Derived& o);
};

// FUNCTION: 00a12750
Derived::Derived(const Derived& o) : data(o.data) {
}
