// STATUS: MATCH
// CritSection_ReleaseGuard: b = base + 0x0c; InterlockedDecrement(b + 0x18), then LeaveCriticalSection(b)
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct Guard {
    char* base;
    void ReleaseGuard();
};

// FUNCTION: 0049b150
void Guard::ReleaseGuard() {
    char* b = base + 0xc;
    InterlockedDecrement((long*)(b + 0x18));
    LeaveCriticalSection(b);
}
