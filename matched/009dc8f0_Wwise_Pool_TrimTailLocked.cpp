// STATUS: 76.6% 10 rows left: original keeps the first read of bufStart in edi and copies it for the second count; address written esi+ecx, ours ecx+esi
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NOTE: Tn emits no code; it and the two volatile reads make cl count the entries again, as the original does (types as in 009dc810).
typedef unsigned long AkUInt32;
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
struct CRITICAL_SECTION { void* DebugInfo; long LockCount; long RecursionCount; void* OwningThread; void* LockSemaphore; unsigned long SpinCount; };
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) int __stdcall SetEvent(void*);
}
namespace AK { namespace MemoryMgr { int Free(long pool, void* p); } }
struct CAkLock {
    CRITICAL_SECTION m_cs;
    void Lock() { EnterCriticalSection(&m_cs); }
    void Unlock() { LeaveCriticalSection(&m_cs); }
};
struct BufEntry { void* ptr; AkUInt32 size; };
struct Device {
    char pad00[0x0c];
    void* hEvent;                // 0x0c
    char pad10[4];
    int waiting;                 // 0x14
    bool memFull;                // 0x18
    char pad19[0xf];
    CAkLock lock;                // 0x28
    char pad40[0x34];
    long poolId;                 // 0x74
    __forceinline void FreeBuffer(void* p) {
        AK::MemoryMgr::Free(poolId, p);
        SignalMem();
    }
    __forceinline void SignalMem() {
        if (memFull) { memFull = false; if (waiting > 0) SetEvent(hEvent); }
    }
};
struct Stream {
    char pad00[0x70];
    Device* dev;                 // 0x70
    char pad74[0xb8 - 0x74];
    AkUInt32 bufferedSize;       // 0xb8
    char padbc[8];
    BufEntry* bufStart;          // 0xc4
    BufEntry* bufEnd;            // 0xc8
    unsigned short markIdx;      // 0xcc
    unsigned char lockedCount;   // 0xce
    void TrimTail();
    AkUInt32 Length() const { return (AkUInt32)(bufEnd - bufStart); }
};

// FUNCTION: 009dc8f0
void Stream::TrimTail() {
    if ((AkUInt32)(bufEnd - bufStart) > lockedCount) {
        int i = (int)(*(BufEntry* volatile*)&bufEnd - Tn(*(BufEntry* volatile*)&bufStart)) - 1;
        dev->lock.Lock();
        for (; i >= (int)lockedCount; --i) {
            bufferedSize = bufferedSize - bufStart[i].size;
            AK::MemoryMgr::Free(dev->poolId, bufStart[i].ptr);
            BufEntry* last = bufEnd - 1;
            BufEntry* it = bufStart + i;
            while (it < last) { *it = it[1]; ++it; }
            { BufEntry*& e = bufEnd; --e; }
        }
        dev->SignalMem();
        dev->lock.Unlock();
    }
}
