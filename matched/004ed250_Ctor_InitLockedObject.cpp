// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);
struct LockSub {
    char cs[0x18];
    int tail;
    LockSub() {
        InitializeCriticalSection(cs);
        tail = 0;
    }
};
struct LockedObj {
    char pad_0[4];
    int f4;
    int f8;
    int fc;
    LockSub sub;
    int Helper46c750();
    LockedObj();
};
// FUNCTION: 004ed250
LockedObj::LockedObj()
    : f4(Helper46c750()), f8(0), fc(-1)
{
}
