// STATUS: MATCH
// Wwise::CritSectObj_Dtor
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

struct Base {
    virtual ~Base() {}
    static void operator delete(void* p, unsigned int sz);
};

struct Derived : Base {
    unsigned char cs[24];
    unsigned char pad[0x90 - 28];
    Derived();
    virtual ~Derived() {
        DeleteCriticalSection(cs);
    }
};

// FUNCTION: 009906d0 ??_GDerived@@UAEPAXI@Z
Derived::Derived() {}
