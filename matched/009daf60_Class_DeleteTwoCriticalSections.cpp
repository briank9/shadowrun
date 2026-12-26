// STATUS: MATCH
// Wwise::Class_DeleteTwoCriticalSections
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the common part of a file stream for single reads and writes with its two locks.
// NAME: Wwise::StdStream_dtor

struct CS {
    int pad[6];
};

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CS* cs);

struct Lock {
    CS cs;
    ~Lock() { DeleteCriticalSection(&cs); }
};

struct Base0 {
    int f4;
    virtual void v0();
};

struct Base1A {
    unsigned char pad0[0x38];
    Lock lock1;
    unsigned char pad1[0x90 - 4 - 0x38 - 0x18];
    virtual void v1();
    ~Base1A() {}
};

struct Base1B {
    virtual void v2();
    ~Base1B() {}
};

struct Derived : Base0, Base1A, Base1B {
    Lock lock2;
    ~Derived();
};

// FUNCTION: 009daf60 ??1Derived@@QAE@XZ
Derived::~Derived() {
}
