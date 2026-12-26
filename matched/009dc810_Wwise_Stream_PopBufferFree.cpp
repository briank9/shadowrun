// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the oldest buffer that was handed out by a self-filling stream; returns 2 when none is out.
// NAME: Wwise::AutoStream_ReleaseBuffer
typedef unsigned long AkUInt32;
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
    int PopBufferFree(AkUInt32& outSize);
};

// FUNCTION: 009dc810
int Stream::PopBufferFree(AkUInt32& outSize) {
    if (lockedCount > 0) {
        BufEntry* it = bufStart;
        AkUInt32 size = it->size;
        outSize = size;
        bufferedSize -= size;
        dev->lock.Lock();
        AK::MemoryMgr::Free(dev->poolId, it->ptr); dev->SignalMem();
        dev->lock.Unlock();
        BufEntry* last = bufEnd - 1; while (it < last) { *it = it[1]; ++it; }
        { BufEntry*& e = bufEnd; --e; }
        --lockedCount;
        if (markIdx != 0xffff) --markIdx;
        return 1;
    }
    return 2;
}
