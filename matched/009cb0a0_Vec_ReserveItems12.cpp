// FUNCTION: 009cb0a0
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

struct Item12 {
    unsigned long a;
    unsigned long b;
    unsigned long c;
};

struct AkArray12 {
    unsigned long m_ulReserved;
    Item12* m_pItems;
    Item12* m_pEnd;

    bool GrowArray(unsigned long in_uGrowBy);
};

bool AkArray12::GrowArray(unsigned long in_uGrowBy) {
    unsigned long ulNewSize = m_ulReserved + in_uGrowBy;
    Item12* pNew = (Item12*)AK::MemoryMgr::Malloc(g_poolId, sizeof(Item12) * ulNewSize);
    if (!pNew)
        return false;

    unsigned long ulSize = (unsigned long)(m_pEnd - m_pItems);
    if (m_pItems) {
        for (unsigned long i = 0; i < ulSize; ++i) {
            pNew[i] = m_pItems[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_pItems);
    }

    m_pItems = pNew;
    m_pEnd = pNew + ulSize;
    m_ulReserved = ulNewSize;
    return true;
}
