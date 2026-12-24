// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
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
struct BufArray {
    BufEntry* m_pItems;
    BufEntry* m_pEnd;
    AkUInt32 Length() const { return (AkUInt32)(m_pEnd - m_pItems); }
    BufEntry& operator[](AkUInt32 i) const { return m_pItems[i]; }
    void Erase(AkUInt32 i) { 
        BufEntry* last = m_pEnd - 1; BufEntry* it = m_pItems + i; while (it < last) { *it = it[1]; ++it; } --m_pEnd;
     }
};
struct StreamBufs {
    char pad00[0x70];
    Device* dev;                 // 0x70
    char pad74[0xb8 - 0x74];
    AkUInt32 bufferedSize;       // 0xb8
    char padbc[8];
    BufArray m_arr;              // 0xc4
    unsigned short markIdx;      // 0xcc
    unsigned char lockedCount;   // 0xce
    void TrimTail();
};

// FUNCTION: 009dc8f0
void StreamBufs::TrimTail() {
    if (m_arr.Length() > lockedCount) {
        int i = (int)m_arr.Length() - 1; dev->lock.Lock();
        for (; i >= (int)lockedCount; --i) {
            bufferedSize -= m_arr[i].size;
            AK::MemoryMgr::Free(dev->poolId, m_arr[i].ptr);
            m_arr.Erase(i);
        }
        dev->SignalMem();
        dev->lock.Unlock();
    }
}
// DOES: [Audio] Throws away the data a stream has read ahead: frees every buffered block after the ones in use, from the last one back, and wakes the reading thread if it was waiting for free memory.
