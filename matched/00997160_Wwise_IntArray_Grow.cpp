// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives an array of the sound engine room for more entries of 4 bytes: gets new memory from the pool, copies the entries and frees the old memory; returns 0 when there is no memory; used by AkArray_AddLast_00997270 and 4 more functions.

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
    int Free(long poolId, void* p);
}
}

extern long g_poolId;

struct IntArray {
    unsigned long m_ulReserved;
    unsigned long* m_pItems;
    unsigned long* m_pEnd;

    bool GrowArray(unsigned long in_uGrowBy);
};

// FUNCTION: 00997160
bool IntArray::GrowArray(unsigned long in_uGrowBy) {
    unsigned long ulNewReserve = m_ulReserved + in_uGrowBy;
    unsigned long* pNew = (unsigned long*)AK::MemoryMgr::Malloc(g_poolId, ulNewReserve * sizeof(unsigned long));
    if (!pNew) {
        return false;
    }
    unsigned long ulLength = (unsigned long)(m_pEnd - m_pItems);
    if (m_pItems) {
        for (unsigned long i = 0; i < ulLength; ++i) {
            pNew[i] = m_pItems[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_pItems);
    }
    m_pItems = pNew;
    m_ulReserved = ulNewReserve;
    m_pEnd = pNew + ulLength;
    return true;
}
