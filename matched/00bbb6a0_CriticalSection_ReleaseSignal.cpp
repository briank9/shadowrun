// STATUS: MATCH
// DOES: [Core] Gives a lock back after writing and lets the waiting readers go on.
// NAME: MultiReadLock_LeaveWrite
struct CriticalSectionSignal
{
    char pad_0[0x18];
    long dec_count;
    void* event_handle;
    long exchg_count;
    long ReleaseSignal();
};

extern "C" {
__declspec(dllimport) long __stdcall InterlockedExchangeAdd(long volatile* addend, long value);
__declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* addend);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
__declspec(dllimport) int __stdcall SetEvent(void* h);
}

// FUNCTION: 00bbb6a0
long CriticalSectionSignal::ReleaseSignal()
{
    InterlockedExchangeAdd(&exchg_count, 0xffff0000);
    long r = InterlockedDecrement(&dec_count);
    LeaveCriticalSection(this);
    void* h = event_handle;
    SetEvent(h);
    return r;
}
