// STATUS: MATCH
// DOES: [Audio] Counts down (thread safe) the number at the first 32-bit value of the object plus 0x24 and leaves the critical section at the first 32-bit value of the object plus 0xc.
// CritSection_ReleaseGuard: b = base + 0x0c; InterlockedDecrement(b + 0x18), then LeaveCriticalSection(b)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Guard {
    char* base;
    void ReleaseGuard();
};

// FUNCTION: 004dc0e0
void Guard::ReleaseGuard() {
    char* b = base + 0xc;
    InterlockedDecrement((long*)(b + 0x18));
    LeaveCriticalSection(b);
}
