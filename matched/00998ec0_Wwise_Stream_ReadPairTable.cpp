// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the name tables of a bank: for each one a number and a size, then the block of names, which the bank keeps.
// NAME: Wwise::BankMgr_ReadNameTables_00998ec0
// FUNCTION: 00998ec0

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
    int Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

namespace Wwise {

struct Reader {
    int Read(void* out_pBuf, unsigned int in_uSize);
};

struct PairHeader {
    unsigned int m_uId;
    unsigned int m_uSize;
};

struct Target {
    int Process(unsigned int in_uId, void* in_pBuf);
};

struct Bank {
    unsigned char m_pad00[0x1c];
    Reader m_reader; // +0x1c

    int Stream_ReadPairTable(unsigned int* io_puBytesLeft, void* in_pTarget);
};

int Bank::Stream_ReadPairTable(unsigned int* io_puBytesLeft, void* in_pTarget) {
    unsigned int uCount;
    int res = m_reader.Read(&uCount, 4);
    if (res != 1)
        return res;
    *io_puBytesLeft -= 4;

    for (unsigned int i = 0; i < uCount; ++i) {
        PairHeader hdr;
        res = m_reader.Read(&hdr, 8);
        if (res != 1)
            return res;
        *io_puBytesLeft -= 8;

        void* pBuf = AK::MemoryMgr::Malloc(g_poolId, hdr.m_uSize);
        if (!pBuf)
            return 2;

        res = m_reader.Read(pBuf, hdr.m_uSize);
        if (res != 1) {
            AK::MemoryMgr::Free(g_poolId, pBuf);
            return res;
        }
        *io_puBytesLeft -= hdr.m_uSize;

        if (!((Target*)in_pTarget)->Process(hdr.m_uId, pBuf)) {
            AK::MemoryMgr::Free(g_poolId, pBuf);
            return 2;
        }
    }
    return 1;
}

} // namespace Wwise
