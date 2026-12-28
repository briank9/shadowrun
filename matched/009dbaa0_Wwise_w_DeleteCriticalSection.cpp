// STATUS: MATCH
// FUNCTION: 0x009dbaa0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys an object with a lock.
// NAME: Wwise::Lock_dtor

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Lock {
    char cs[24];
    ~Lock() { DeleteCriticalSection(cs); }
};
struct B0 { virtual void f0(); };
struct B1 {
    virtual void f1();
    ~B1() {}
};
struct Derived : B0, B1 {
    char pad1[0x28 - 8];
    Lock lock1;
    char pad2[0x4c - 0x40];
    Lock lock2;
    ~Derived();
};
Derived::~Derived() {}
