// STATUS: MATCH (MI dtor layout)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the common part of a self-filling file stream with its lock.
// NAME: Wwise::AutoStream_dtor
struct CS { char pad[24]; };
extern "C" void __declspec(dllimport) __stdcall DeleteCriticalSection(CS*);
struct BaseA {
    int f4;
    virtual void a0();
};
struct BaseB {
    virtual void b0();
};
struct BaseC {
    virtual ~BaseC() {}
};
struct Mid : BaseB {
    char pad[0x38];
    CS cs;
    char pad2[0x3c];
    ~Mid() { DeleteCriticalSection(&cs); }
};
struct Derived : BaseA, Mid, BaseC {
    ~Derived();
};
// FUNCTION: 009dc200
Derived::~Derived() {}
