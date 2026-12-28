// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives an array of the sound engine room for more entries of 12 bytes: gets new memory from the pool, copies the entries and frees the old memory; returns 0 when there is no memory; used by AkArray_AddLast_009a1650.
// FUNCTION: 009a0990

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
    int Free(long in_poolId, void* in_pMem);
}
}

extern long g_poolId;

struct Record12 {
    int a;
    int b;
    int c;
};

struct Array12 {
    unsigned int m_uReserved;
    Record12* m_pItems;
    Record12* m_pEnd;

    bool Mem_AkMallocFreeCombo(unsigned int in_uGrowBy);
};

bool Array12::Mem_AkMallocFreeCombo(unsigned int in_uGrowBy) {
    unsigned int uNewReserved = m_uReserved + in_uGrowBy;
    Record12* pNew = (Record12*)AK::MemoryMgr::Malloc(g_poolId, uNewReserved * sizeof(Record12));
    if (!pNew) {
        return false;
    }
    unsigned int uCount = (unsigned int)(m_pEnd - m_pItems);
    if (m_pItems) {
        for (unsigned int i = 0; i < uCount; ++i) {
            pNew[i] = m_pItems[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_pItems);
    }
    m_pItems = pNew;
    m_pEnd = pNew + uCount;
    m_uReserved = uNewReserved;
    return true;
}
