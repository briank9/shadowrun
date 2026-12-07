// STATUS: 37.5% original keeps &sub in edi (lea before the stores, push edi early); ours recomputes esi+0x28 directly
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* cs);

struct LockSub {
    char cs[0x18];
    int tail;
};

struct LockedObj {
    char pad_0[4];
    int f4;
    int f8;
    int fc;
    LockSub sub;
    int Helper46c750();
    LockedObj* ctor_dtor();
};

// FUNCTION: 004ed250
LockedObj* LockedObj::ctor_dtor() {
    f4 = Helper46c750();
    f8 = 0;
    fc = -1;
    InitializeCriticalSection(&sub);
    sub.tail = 0;
    return this;
}
