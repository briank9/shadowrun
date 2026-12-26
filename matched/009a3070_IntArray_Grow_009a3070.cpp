// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives an array of the sound engine room for more entries of 4 bytes: gets new memory from the pool, copies the entries and frees the old memory; returns 0 when there is no memory; used by AkArray_AddLast_009a3890 and 2 more functions.
// FUNCTION: 009a3070

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
    int Free(long poolId, void* p);
}
}

extern long g_PoolId;

struct AkIntArray {
    unsigned int m_ulReserved;
    int* m_pItems;
    int* m_pEnd;

    bool GrowArray(unsigned int in_uGrowBy);
};

bool AkIntArray::GrowArray(unsigned int in_uGrowBy) {
    unsigned int ulNewReserve = m_ulReserved + in_uGrowBy;
    int* pNew = (int*)AK::MemoryMgr::Malloc(g_PoolId, sizeof(int) * ulNewReserve);
    if (!pNew)
        return false;

    unsigned int cItems = (unsigned int)(m_pEnd - m_pItems);
    if (m_pItems) {
        for (unsigned int i = 0; i < cItems; ++i) {
            pNew[i] = m_pItems[i];
        }
        AK::MemoryMgr::Free(g_PoolId, m_pItems);
    }
    m_pItems = pNew;
    m_ulReserved = ulNewReserve;
    m_pEnd = pNew + cItems;
    return true;
}
