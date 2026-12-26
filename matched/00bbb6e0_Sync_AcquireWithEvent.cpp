// STATUS: MATCH (returns the InterlockedIncrement result: eax stays live, so the spin loop uses ecx/edx)
// FLAGS: /O2 /Gy
// DOES: [Core] Takes a lock for writing; the same as bbb660 for a lock with another layout.
// NAME: MultiReadLock_EnterWriteAt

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

    long Sync_AcquireWithEvent();
};

// FUNCTION: 00bbb6e0
long SyncObj::Sync_AcquireWithEvent()
{
    ResetEvent((void*)cs2.LockCount);
    InterlockedExchangeAdd((long*)&cs2.RecursionCount, 0xffff);
    EnterCriticalSection(&cs);
    long r = InterlockedIncrement((long*)&cs2);
    volatile long* rc = &cs2.RecursionCount;
    long lv;
    do {
        lv = *rc;
    } while (((lv >> 8) ^ lv) & 0xff);
    return r;
}
