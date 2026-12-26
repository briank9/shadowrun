// STATUS: MATCH (returns the InterlockedIncrement result: eax stays live, so the spin loop uses ecx/edx)
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Core] Takes a lock for writing: stops new readers and waits until the present ones are done.
// NAME: MultiReadLock_EnterWrite
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* h);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(volatile long* addend, long val);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* addend);
struct Sync_bbb660 {
    char cs[0x18];
    volatile long ref;
    void* evt;
    volatile long count;
    long ResetAndEnter();
};
// FUNCTION: 00bbb660
long Sync_bbb660::ResetAndEnter() {
    ResetEvent(evt);
    InterlockedExchangeAdd(&count, 0x10000);
    EnterCriticalSection(cs);
    long r = InterlockedIncrement(&ref);
    long v;
    do {
        v = count;
    } while (((v >> 8) ^ v) & 0xff);
    return r;
}
