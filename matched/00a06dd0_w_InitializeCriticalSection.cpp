// STATUS: MATCH
// Wwise::w_InitializeCriticalSection
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);

struct Base {
    unsigned char cs[24];
    virtual void v0();
    Base(const Base&) {
        InitializeCriticalSection(cs);
    }
};

struct Data {
    int a, b, c, d;
};

struct Derived : Base {
    Data data;
    Derived(const Derived& o);
};

// FUNCTION: 00a06dd0
Derived::Derived(const Derived& o) : Base(o), data(o.data) {}
