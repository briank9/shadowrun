// STATUS: PARTIAL 92.2%
// FLAGS: /O2 /Gy /EHs-c-
// FUNCTION: 0x00bbb660
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* h);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* addend, long val);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* addend);
struct Sync_bbb660 {
    char cs[0x18];
    volatile long ref;
    void* evt;
    volatile long count;
    void ResetAndEnter();
};
void Sync_bbb660::ResetAndEnter() {
    ResetEvent(evt);
    InterlockedExchangeAdd(&count, 0x10000);
    EnterCriticalSection(cs);
    InterlockedIncrement(&ref);
    long v;
    do {
        v = count;
    } while (((v >> 8) ^ v) & 0xff);
}
