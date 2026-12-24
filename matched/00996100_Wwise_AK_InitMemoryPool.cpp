// STATUS: 97.4% only pop edi and mov esi,7 are swapped in the last error exit
// FUNCTION: 0x00996100
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::AK_InitMemoryPool

typedef unsigned int uint32_t;

namespace AK {
namespace MemoryMgr {
    long CreatePool(void* pMem, unsigned long size, unsigned long blockSize, int eBlockAlloc, unsigned long align); // 0x9d94f0
    int SetPoolName(long poolId, const unsigned short* name); // 0x9d8d20
    int CheckPoolId(long poolId); // 0x9d8f40
    void* Malloc(long poolId, unsigned long size); // 0x9d9090
}
}

void Cmd_QueueAndSignal(unsigned int errCode); // 0x98e790

// NOTE: the _ReadWriteBarrier() before res = 7 is a no-code knob for instruction order.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct StreamReader {
    int ReadChecked(void* dst, uint32_t size); // 0x993190
    int ReadBytes(void* dst, uint32_t size, uint32_t* outRead); // 0x992f70
};

struct BankHeader {
    uint32_t d[8];
};

struct BankInfo {
    unsigned char pad00[0x08];
    void* pData;          // 0x08
    long poolId;          // 0x0c
    unsigned char pad10[0x04];
    unsigned char ownPool;// 0x14
    unsigned char pad15[0x03];
    BankHeader hdr;       // 0x18
};

struct BankMgr {
    unsigned char pad00[0x1c];
    StreamReader stream;  // 0x1c

    int InitMemoryPool(uint32_t chunkSize, BankInfo* info, const unsigned short* poolName);
};

int BankMgr::InitMemoryPool(uint32_t chunkSize, BankInfo* info, const unsigned short* poolName) {
    if (chunkSize < 0x20) return 0x38;
    BankHeader hdr;
    int res = stream.ReadChecked(&hdr, 0x20);
    if (chunkSize != 0x20) {
    uint32_t allocSize = chunkSize - 0x20; uint32_t dataSize = allocSize;

    if (hdr.d[1] != 0) {
        if (hdr.d[1] < dataSize) return 0x38;
        allocSize = hdr.d[1];
    }
    if (res == 1) {
        info->hdr = hdr;
        if (info->poolId == -1) {
            info->poolId = AK::MemoryMgr::CreatePool(0, allocSize, allocSize, 1, 0);
            if (info->poolId == -1) { res = 2; goto fail; }
            if (poolName) AK::MemoryMgr::SetPoolName(info->poolId, poolName);
            info->ownPool = 1;
        } else {
            res = AK::MemoryMgr::CheckPoolId(info->poolId);
            if (res != 1) goto fail;
        }
        info->pData = AK::MemoryMgr::Malloc(info->poolId, allocSize);
        if (!info->pData) {
            res = 2;
fail:       Cmd_QueueAndSignal(0x1fe);
        } else {
            uint32_t bytesRead = 0;
            res = stream.ReadBytes(info->pData, dataSize, &bytesRead);
            if (res == 1 && bytesRead != dataSize) { Cmd_QueueAndSignal(0x1fd); _ReadWriteBarrier(); res = 7; }
        }
    }
    }
    return res;
}
// DOES: [Audio] Prepares the memory for a sound bank: reads the bank header, creates a memory pool or checks the given one, reserves the space, and reads the bank data into it. Reports an error when memory runs out or data is missing.
