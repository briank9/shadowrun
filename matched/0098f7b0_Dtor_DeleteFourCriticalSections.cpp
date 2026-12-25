// STATUS: MATCH
// DOES: [Audio] Wwise: destroys the monitor after stopping it, with its four locks.
// FUNCTION: 0x0098f7b0 ??1FourCsObj@Wwise@@UAE@XZ
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

namespace Wwise {

struct AkLock {
    char cs[0x18];
    ~AkLock() { DeleteCriticalSection(cs); }
};

struct Base1 {
    virtual void v1();
};

struct Base2 {
    virtual ~Base2() {}
};

struct FourCsObj : Base1, Base2 {
    char pad0[0x2c];
    AkLock lock1;
    AkLock lock2;
    char pad1[0x14];
    AkLock lock3;
    AkLock lock4;

    void Cleanup();
    virtual ~FourCsObj();
};

FourCsObj::~FourCsObj() {
    Cleanup();
}

}
