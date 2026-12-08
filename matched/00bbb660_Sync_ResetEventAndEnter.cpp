// STATUS: 21.9% spin loop register choice differs (original loads lv into ecx with edi as pointer, edx temp; ours eax) and original has a mov edi,edi loop label
// FLAGS: /O1 /Gy

extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* h);
extern "C" __declspec(dllimport) long __stdcall InterlockedExchangeAdd(long* addend, long value);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long* addend);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);

struct SyncCS {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

struct SyncObj {
    SyncCS cs;
    SyncCS cs2;

    void Sync_ResetEventAndEnter();
};

// FUNCTION: 00bbb660
void SyncObj::Sync_ResetEventAndEnter()
{
    ResetEvent((void*)cs2.LockCount);
    InterlockedExchangeAdd(&cs2.RecursionCount, 0x10000);
    EnterCriticalSection(&cs);
    InterlockedIncrement((long*)&cs2);
    long* rc = &cs2.RecursionCount;
    long lv;
    do {
        lv = *rc;
    } while ((char)((lv >> 8) ^ lv) != 0);
}
