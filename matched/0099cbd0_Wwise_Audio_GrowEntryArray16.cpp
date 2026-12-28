// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives an array of 16-byte entries more room and moves its entries over; returns whether there was enough memory.
// FUNCTION: 0099cbd0

namespace AK {
namespace MemoryMgr {
void* __cdecl Malloc(long poolId, unsigned long size);
int __cdecl Free(long poolId, void* pMem);
}
}

extern long g_poolId;

struct Entry16 {
    unsigned long a, b, c, d;
};

struct AkArray16 {
    unsigned long m_ulReserved;
    Entry16* m_pItems;
    Entry16* m_pEnd;

    bool Audio_GrowEntryArray16(unsigned long in_uGrowBy);
};

bool AkArray16::Audio_GrowEntryArray16(unsigned long in_uGrowBy) {
    unsigned long ulNewReserve = m_ulReserved + in_uGrowBy;
    Entry16* pNew = (Entry16*)AK::MemoryMgr::Malloc(g_poolId, sizeof(Entry16) * ulNewReserve);
    if (!pNew) {
        return false;
    }
    unsigned long ulLen = (unsigned long)(m_pEnd - m_pItems);
    if (m_pItems) {
        for (unsigned long i = 0; i < ulLen; ++i) {
            pNew[i] = m_pItems[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_pItems);
    }
    m_pEnd = pNew + ulLen;
    m_pItems = pNew;
    m_ulReserved = ulNewReserve;
    return true;
}
