// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009c1a00
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the list of exceptions of an action from a sound bank.
// NAME: Wwise::ActionExcept_ReadExceptions

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
}
}

extern long g_poolId;

template <typename T>
inline T ReadBankData(unsigned char*& io_rpData, unsigned long& io_rulDataSize) {
    T val = *(T*)io_rpData;
    io_rpData += sizeof(T);
    io_rulDataSize -= sizeof(T);
    return val;
}

struct UintArray {
    unsigned int m_uReserved;
    unsigned int* m_pItems;
    unsigned int* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);

    void Reserve(unsigned int in_uCount) {
        if (in_uCount != 0) {
            m_pItems = (unsigned int*)AK::MemoryMgr::Malloc(g_poolId, in_uCount * sizeof(unsigned int));
            m_pEnd = m_pItems;
            if (m_pItems != 0) {
                m_uReserved = in_uCount;
            }
        }
    }

    unsigned int* AddLast() {
        unsigned int uLen = (unsigned int)(m_pEnd - m_pItems);
        if (uLen >= m_uReserved) {
            if (!GrowArray(8) || uLen >= m_uReserved) {
                return 0;
            }
        }
        unsigned int* pItem = m_pEnd;
        m_pEnd = pItem + 1;
        return pItem;
    }
};

struct BankObj {
    unsigned char pad00[0x24];
    UintArray m_arr24;

    int Wwise_FUN_009c1a00(unsigned char*& io_rpData, unsigned long& io_rulDataSize);
};

int BankObj::Wwise_FUN_009c1a00(unsigned char*& io_rpData, unsigned long& io_rulDataSize) {
    unsigned int uCount = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
    m_arr24.Reserve(uCount);
    for (unsigned int i = 0; i < uCount; ++i) {
        unsigned int uVal = ReadBankData<unsigned int>(io_rpData, io_rulDataSize);
        unsigned int* pDst = m_arr24.AddLast();
        if (pDst == 0) {
            return 2;
        }
        *pDst = uVal;
    }
    return 1;
}
