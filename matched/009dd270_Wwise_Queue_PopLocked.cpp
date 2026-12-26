// STATUS: MATCH
// NOTE: the volatile read of bufStart is a no-code knob: it stops cl from keeping the pointer of the range test in a register.
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Hands out the next filled buffer of a self-filling stream; returns zero when none is ready.
// NAME: Wwise::AutoStream_TakeBuffer
typedef unsigned long AkUInt32;
struct CRITICAL_SECTION { void* DebugInfo; long LockCount; long RecursionCount; void* OwningThread; void* LockSemaphore; unsigned long SpinCount; };
extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}
struct CAkLock {
    CRITICAL_SECTION m_cs;
    void Lock() { EnterCriticalSection(&m_cs); }
    void Unlock() { LeaveCriticalSection(&m_cs); }
};
template<class T> struct AkAutoLock {
    T& m_lock;
    AkAutoLock(T& l) : m_lock(l) { m_lock.Lock(); }
    ~AkAutoLock() { m_lock.Unlock(); }
};
struct BufEntry { void* ptr; AkUInt32 size; };
struct Queue {
    char pad0[0x44];
    CAkLock m_lock;              // +0x44
    char pad5c[0x90 - 0x5c];
    AkUInt32 bits90 : 3;         // +0x90
    AkUInt32 isDone : 1;
    char pad94[0xb0 - 0x94];
    AkUInt32 m_b0;               // +0xb0
    char padb4[0xc4 - 0xb4];
    BufEntry* bufStart;          // +0xc4
    BufEntry* bufEnd;            // +0xc8
    unsigned short markIdx;      // +0xcc
    unsigned char curIdx;        // +0xce
    AkUInt32 bitsD0 : 3;         // +0xd0
    AkUInt32 seeked : 1;

    void TrimTail();             // 0x9dc8f0
    void UpdateBusy(bool flag);  // 0x9dc6e0
    void* PopLocked(AkUInt32& outSize);
};

// FUNCTION: 009dd270
void* Queue::PopLocked(AkUInt32& outSize) {
    AkAutoLock<CAkLock> gate(m_lock);
    if (curIdx < (AkUInt32)(bufEnd - bufStart)) {
        if (markIdx == curIdx) {
            markIdx = 0xffff;
            TrimTail();
            isDone = 1;
            seeked = 1;
            m_b0 = 0;
            outSize = 0;
            return 0;
        }
        BufEntry& e = *(BufEntry*)((char*)*(BufEntry* volatile*)&bufStart + curIdx * 8);
        ++curIdx;
        UpdateBusy(false);
        outSize = e.size;
        return e.ptr;
    }
    outSize = 0;
    return 0;
}
