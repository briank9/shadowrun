// STATUS: MATCH
// Wwise::CritSec_Destroy
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys a self-filling file stream with its lock and frees the memory if asked to.
// NAME: Wwise::AutoStreamDeferred_ScalarDtor

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct Base0 {
    int pad0;
    virtual void v0();
};

struct Base1A {
    int pad1[14];
    int cs[6];
    int pad2[15];
    virtual void v1a();
    ~Base1A() {
        DeleteCriticalSection(cs);
    }
};

struct Base1B {
    int pad3[15];
    virtual void v1b();
    ~Base1B() {}
};

struct Derived : Base0, Base1A, Base1B {
    void operator delete(void* p, unsigned int sz);
    virtual ~Derived();
};

// FUNCTION: 009de4f0
Derived::~Derived() {
}
