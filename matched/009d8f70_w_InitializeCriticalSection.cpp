// STATUS: MATCH
// FUNCTION: 0x009d8f70 ??0LockedObj@Wwise@@QAE@XZ
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates an empty memory pool with its lock.
// NAME: Wwise::MemPool_ctor

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);

namespace Wwise {

struct AkLock {
    char cs[0x18];
    AkLock() { InitializeCriticalSection(cs); }
};

struct LockedObj {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    unsigned char b14;
    int f18;
    int f1c;
    int f20;
    AkLock lock;
    int f3c;
    int f40;
    int f44;
    int f48;

    LockedObj();
};

LockedObj::LockedObj() {
    f00 = 0;
    f04 = 0;
    f08 = 0;
    f0c = 0;
    f10 = 0;
    b14 = 0;
    f18 = 0;
    f1c = 0;
    f3c = 0;
    f40 = 0;
    f44 = 0;
    f48 = 0;
    f20 = 1;
}

}
