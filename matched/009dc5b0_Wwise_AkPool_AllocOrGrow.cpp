// TARGET: 0x009dc5b0
// FUNCTION: 0x009dc5b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::AkPool_AllocOrGrow
// STATUS: 35.4% (278/302B, unsigned compare + nested markIdx)

typedef unsigned int uint32_t;
typedef void* HANDLE;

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
    __declspec(dllimport) int __stdcall ResetEvent(HANDLE hEvent);
}

namespace AK {
namespace MemoryMgr {
    void* Malloc(int poolId, unsigned long size); // 0x9d9090
}
}

struct PoolParent {
    unsigned char pad00[0x0c];
    HANDLE hEvent;          // 0x0c
    int pad10;              // 0x10
    int waitCount;          // 0x14
    unsigned char starved;  // 0x18
    unsigned char pad19[0x0f];
    CRITICAL_SECTION cs;    // 0x28
    unsigned char pad40[0x34];
    int poolId;             // 0x74
};

struct BufEntry {
    void* ptr;
    uint32_t size;
};

struct AkStream {
    unsigned char pad00[0x30];
    __int64 curPos;         // 0x30
    unsigned char pad38[0x04];
    CRITICAL_SECTION cs;    // 0x3c
    unsigned char pad54[0x14];
    PoolParent* parent;     // 0x68
    unsigned char pad6c[0x04];
    unsigned long blockSize;// 0x70
    unsigned char pad74[0x14];
    uint32_t flags88;       // 0x88
    unsigned char pad8c[0x24];
    uint32_t cachedBytes;   // 0xb0
    uint32_t savedPos;      // 0xb4
    unsigned char padb8[0x04];
    BufEntry* bufStart;     // 0xbc
    BufEntry* bufEnd;       // 0xc0
    unsigned short markIdx; // 0xc4
    unsigned char minBufs;  // 0xc6
    unsigned char padc7;    // 0xc7
    uint32_t flagsC8;       // 0xc8

    void* AllocOrGrow();
};

void* AkStream::AllocOrGrow() {
    EnterCriticalSection(&cs);
    EnterCriticalSection(&parent->cs);
    void* ptr = AK::MemoryMgr::Malloc(parent->poolId, blockSize);
    if (ptr != 0) {
        LeaveCriticalSection(&parent->cs);
        LeaveCriticalSection(&cs);
        return ptr;
    }
    if ((unsigned int)(bufEnd - bufStart) > (unsigned int)minBufs) {
        uint32_t sz = (bufEnd - 1)->size;
        cachedBytes -= sz;
        ptr = (bufEnd - 1)->ptr;
        bufEnd--;
        flagsC8 |= 8;
        flags88 &= ~0x10;
        if (markIdx != 0xffff) {
            if (markIdx > (unsigned int)(bufEnd - bufStart)) {
                markIdx = 0xffff;
                curPos = savedPos;
            }
        } else {
            markIdx = 0xffff;
        }
        curPos -= sz;
    } else {
        parent->starved = 1;
        if (parent->waitCount > 0) {
            ResetEvent(parent->hEvent);
        }
    }
    LeaveCriticalSection(&parent->cs);
    LeaveCriticalSection(&cs);
    return ptr;
}
