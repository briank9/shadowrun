// TARGET: 0x009dc480
// FUNCTION: 0x009dc480
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise_FUN_009dc480
// STATUS: 8.9% (initial Wwise cl 13.10 draft)

typedef unsigned int uint32_t;

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct AutoLock {
    CRITICAL_SECTION* cs;
    AutoLock(CRITICAL_SECTION* c) : cs(c) { EnterCriticalSection(cs); }
    ~AutoLock() { LeaveCriticalSection(cs); }
};

struct BufEntry {
    void* ptr;
    uint32_t size;
};

struct StreamParent {
    unsigned char pad00[0x64];
    uint32_t maxRead;   // 0x64
    unsigned char pad68[0x10];
    uint32_t f78;       // 0x78
    uint32_t f7c;       // 0x7c
};

struct StreamObj {
    unsigned char pad00[0x08];
    unsigned char info08[0x08]; // 0x08
    uint32_t count10;           // 0x10
    unsigned char pad14[0x14];
    unsigned char info28[0x08]; // 0x28
    __int64 curPos;             // 0x30
    unsigned char pad38[0x04];
    CRITICAL_SECTION cs;        // 0x3c
    unsigned char pad54[0x0c];
    uint32_t f60;               // 0x60
    uint32_t f64;               // 0x64
    StreamParent* parent;       // 0x68
    unsigned char pad6c[0x04];
    uint32_t blockSize;         // 0x70
    uint32_t stride;            // 0x74
    unsigned char pad78[0x10];
    uint32_t flags88;           // 0x88
    unsigned char pad8c[0x0c];
    __int64 basePos;            // 0x98
    unsigned char pada0[0x04];
    uint32_t offsetA4;          // 0xa4
    uint32_t limitA8;           // 0xa8
    unsigned char padac[0x08];
    uint32_t savedPos;          // 0xb4
    unsigned char padb8[0x04];
    BufEntry* bufStart;         // 0xbc
    BufEntry* bufEnd;           // 0xc0
    unsigned short markIdx;     // 0xc4
    unsigned char padc6[0x02];
    uint32_t flagsC8;           // 0xc8

    void GetInfo(void** outA, void** outB, uint32_t* outSize, bool* outFlag);
};

void StreamObj::GetInfo(void** outA, void** outB, uint32_t* outSize, bool* outFlag) {
    *outA = info08;
    AutoLock lock(&cs);
    uint32_t maxR = parent->maxRead;
    if (blockSize > maxR) {
        *outSize = maxR;
    } else {
        *outSize = blockSize;
    }
    if (flags88 & 8) {
        curPos = basePos + (uint32_t)(stride * count10);
    } else if (limitA8 != 0 && markIdx == 0xffff) {
        uint32_t step = stride * count10;
        if ((__int64)(uint32_t)curPos - (__int64)step >= (__int64)limitA8) {
            savedPos = (uint32_t)curPos;
            curPos = (uint32_t)(offsetA4 - (offsetA4 % stride) + step);
            markIdx = (unsigned short)(bufEnd - bufStart);
            flagsC8 |= 8;
        }
    }
    *outFlag = ((flagsC8 >> 3) & 1) == 0;
    flagsC8 &= ~8;
    *outB = info28;
    f60 = parent->f78;
    f64 = parent->f7c;
}
