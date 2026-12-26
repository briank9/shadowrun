// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out which part of the file a self-filling stream has to read next, and how much; jumps back to the start of the loop at its end.
// NAME: Wwise::AutoStream_GetNextRead
// FUNCTION: 0x009dc480
// NOTE: the named reference for the first position store is a no-code knob that keeps the store order.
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
union LargeInt {
    struct { AkUInt32 LowPart; long HighPart; } u;
    __int64 QuadPart;
};

struct Pair8 { AkUInt32 a, b; };
struct BufEntry { void* ptr; AkUInt32 size; };
struct StreamParent {
    unsigned char pad00[0x64];
    AkUInt32 maxRead;           // 0x64
    unsigned char pad68[0x10];
    Pair8 f78;                  // 0x78
};
struct StreamObj {
    unsigned char pad00[0x08];
    unsigned char info08[0x08]; // 0x08
    AkUInt32 count10;           // 0x10
    unsigned char pad14[0x14];
    unsigned char info28[0x08]; // 0x28
    LargeInt curPos;            // 0x30
    unsigned char pad38[0x04];
    CAkLock m_lock;             // 0x3c
    unsigned char pad54[0x0c];
    Pair8 f60;                  // 0x60
    StreamParent* parent;       // 0x68
    unsigned char pad6c[0x04];
    AkUInt32 blockSize;         // 0x70
    AkUInt32 stride;            // 0x74
    unsigned char pad78[0x10];
    AkUInt32 bits88 : 3;        // 0x88
    AkUInt32 isDirect : 1;
    unsigned char pad8c[0x0c];
    LargeInt basePos;           // 0x98
    unsigned char pada0[0x04];
    AkUInt32 loopStart;         // 0xa4
    AkUInt32 loopEnd;           // 0xa8
    unsigned char padac[0x08];
    AkUInt32 savedPos;          // 0xb4
    unsigned char padb8[0x04];
    BufEntry* bufStart;         // 0xbc
    BufEntry* bufEnd;           // 0xc0
    unsigned short markIdx;     // 0xc4
    unsigned char padc6[0x02];
    AkUInt32 bitsC8 : 3;        // 0xc8
    AkUInt32 seeked : 1;

    void PrepareTransfer(void*& outA, void*& outB, bool& outFlag, AkUInt32& outSize);
};

// FUNCTION: 009dc480
void StreamObj::PrepareTransfer(void*& outA, void*& outB, bool& outFlag, AkUInt32& outSize) {
    outA = info08;
    AkAutoLock<CAkLock> gate(m_lock);
    AkUInt32 maxRead = parent->maxRead;
    if (blockSize > maxRead) outSize = maxRead; else outSize = blockSize;
    if (!isDirect) {
        if (loopEnd != 0 && markIdx == 0xffff) {
            AkUInt32 step = stride * count10;
            if ((__int64)(long)curPos.u.LowPart - step >= loopEnd) {
                savedPos = curPos.u.LowPart;
                { __int64& q = curPos.QuadPart; q = loopStart - loopStart % stride + step; }
                markIdx = (unsigned short)(bufEnd - bufStart);
                seeked = 1;
            }
        }
    } else {
        curPos.QuadPart = basePos.QuadPart + stride * count10;
    }
    outFlag = !seeked;
    seeked = 0;
    outB = info28;
    f60 = parent->f78;
}
