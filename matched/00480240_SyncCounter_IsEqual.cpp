// STATUS: MATCH
// DOES: [Core] Returns under the lock whether the two job counters are equal, so that all jobs are done.
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct SyncCounter {
    bool IsEqual();
    char pad_0[0x18];
    int a;
    int b;
    char cs[0x10];
};

// FUNCTION: 00480240
bool SyncCounter::IsEqual()
{
    EnterCriticalSection(cs);
    bool r = (a == b);
    LeaveCriticalSection(cs);
    return r;
}
