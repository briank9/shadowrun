// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009e0a20
// STATUS: MATCH
// DOES: [Audio] Prepares the lock in the object and returns the object.

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void* lpCriticalSection);

struct CAkLock {
    unsigned char cs[24];
    CAkLock();
};

CAkLock::CAkLock() {
    InitializeCriticalSection(this);
}
