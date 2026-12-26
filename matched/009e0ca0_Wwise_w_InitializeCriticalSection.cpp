// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e0ca0
// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f65c28, prepares the lock at +0x04 and returns the object.

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);

struct CAkLock {
    unsigned char cs[24];
    CAkLock() { InitializeCriticalSection(this); }
};

struct Obj {
    CAkLock lock;
    Obj();
    virtual void V0();
};

Obj::Obj() {}
