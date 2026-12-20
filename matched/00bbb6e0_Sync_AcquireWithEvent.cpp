// STATUS: 92.2% /O2 /Gy + volatile RecursionCount + & 0xff mask fixes spin loop and matches 64/64B (only eax/ecx vs ecx/edx swap)
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* h);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* addend, long value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* addend);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct SyncCS {
    void* DebugInfo;
    long LockCount;
    volatile long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

struct SyncObj {
    SyncCS cs;
    SyncCS cs2;

    void Sync_AcquireWithEvent();
};

// FUNCTION: 00bbb6e0
void SyncObj::Sync_AcquireWithEvent()
{
    ResetEvent((void*)cs2.LockCount);
    InterlockedExchangeAdd((long*)&cs2.RecursionCount, 0xffff);
    EnterCriticalSection(&cs);
    InterlockedIncrement((long*)&cs2);
    volatile long* rc = &cs2.RecursionCount;
    long lv;
    do {
        lv = *rc;
    } while (((lv >> 8) ^ lv) & 0xff);
}
