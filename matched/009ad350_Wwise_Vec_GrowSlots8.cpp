// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace AK {
namespace MemoryMgr {
    void* Malloc(long poolId, unsigned long size);
    int Free(long poolId, void* p);
}
}

extern long g_poolId;

struct Pair8 {
    unsigned long a;
    unsigned long b;
};

struct Vec8 {
    unsigned long m_ulReserved;
    Pair8* m_pItems;
    Pair8* m_pEnd;

    bool GrowArray(unsigned long in_uGrowBy);
};

// FUNCTION: 009ad350
bool Vec8::GrowArray(unsigned long in_uGrowBy) {
    unsigned long ulNewReserve = m_ulReserved + in_uGrowBy;
    Pair8* pNew = (Pair8*)AK::MemoryMgr::Malloc(g_poolId, ulNewReserve * sizeof(Pair8));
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
