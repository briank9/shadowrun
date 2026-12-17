// FUNCTION: 0x0098c9f0
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
struct Lock {
    char cs[24];
    Lock() { InitializeCriticalSection(cs); }
};
struct Sub {
    int a, b, c;
    Sub() : a(0), b(0), c(0) {}
};
struct Obj {
    virtual void v0();
    int pad[3];
    Sub s;
    int f1c, f20;
    Lock lock;
    Obj();
};
Obj::Obj() : f20(-1) {}
