// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x00990430
// STATUS: MATCH

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);

struct Base {
    virtual ~Base() {}
};

struct CAkLock {
    unsigned char cs[24];
    ~CAkLock() { DeleteCriticalSection(this); }
};

struct Derived : Base {
    CAkLock lock;
    virtual ~Derived();
};

Derived::~Derived() {}
