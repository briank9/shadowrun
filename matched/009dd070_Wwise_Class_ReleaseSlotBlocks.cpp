// TARGET: 0x009dd070
// FUNCTION: 0x009dd070
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Class_ReleaseSlotBlocks
// STATUS: 11.0% initial partial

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
    __declspec(dllimport) int __stdcall SetEvent(HANDLE hEvent);
}

namespace AK {
namespace MemoryMgr {
    int Free(long poolId, void* ptr); // 0x9d9150
}
}

struct BufEntry {
    void* ptr;
    int size;
};

struct PoolParent {
    unsigned char pad00[0x0c];
    HANDLE hEvent;          // 0x0c
    int pad10;              // 0x10
    int waitCount;          // 0x14
    unsigned char starved;  // 0x18
    unsigned char pad19[0x0f];
    CRITICAL_SECTION cs;    // 0x28
    unsigned char pad40[0x34];
    long poolId;            // 0x74
};

struct AkAutoStm {
    unsigned char pad00[0x44];
    CRITICAL_SECTION cs;    // 0x44
    unsigned char pad5c[0x04];
    __int64 curPos;         // 0x60
    unsigned char pad68[0x08];
    PoolParent* parent;     // 0x70
    unsigned char pad74[0x08];
    unsigned int blockSize; // 0x7c
    unsigned char pad80[0x10];
    unsigned int flags90;   // 0x90
    unsigned char pad94[0x0c];
    __int64 reqPos;         // 0xa0
    unsigned char padA8[0x04];
    unsigned int filePos;   // 0xac
    unsigned char padB0[0x08];
    int cachedBytes;        // 0xb8
    unsigned char padBc[0x08];
    BufEntry* bufStart;     // 0xc4
    BufEntry* bufEnd;       // 0xc8
    unsigned short markIdx; // 0xcc
    unsigned char minBufs;  // 0xce
    unsigned char refBufs;  // 0xcf
    unsigned int flagsD0;   // 0xd0

    void TrimTailLocked();               // 0x9dc8f0
    void UpdateBusyCounterAndEvent(int); // 0x9dc6e0
    void ReleaseSlotBlocks(const __int64* newPos);
};

void AkAutoStm::ReleaseSlotBlocks(const __int64* newPos) {
    EnterCriticalSection(&cs);
    reqPos = *newPos;
    if (minBufs == 0) {
        curPos = *newPos;
    } else {
        refBufs = minBufs;
    }
    unsigned int aligned = filePos - (filePos % blockSize);
    if (markIdx == 0xffff || reqPos != (__int64)aligned) {
        flags90 |= 8;
        TrimTailLocked();
    } else {
        EnterCriticalSection(&parent->cs);
        for (int i = (int)markIdx - 1; i >= (int)minBufs; --i) {
            cachedBytes -= bufStart[i].size;
            AK::MemoryMgr::Free(parent->poolId, bufStart[i].ptr);
            BufEntry* it = bufStart + i;
            if (it < bufEnd - 1) {
                unsigned int n = (unsigned int)((bufEnd - 1) - it);
                for (unsigned int j = 0; j < n; ++j) {
                    it[j] = it[j + 1];
                }
            }
            bufEnd--;
        }
        if (parent->starved != 0) {
            parent->starved = 0;
            if (parent->waitCount > 0) {
                SetEvent(parent->hEvent);
            }
        }
        LeaveCriticalSection(&parent->cs);
    }
    markIdx = 0xffff;
    flagsD0 |= 8;
    UpdateBusyCounterAndEvent(0);
    LeaveCriticalSection(&cs);
}
