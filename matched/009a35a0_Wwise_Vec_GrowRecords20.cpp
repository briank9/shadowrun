// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives an array of 20-byte entries more room and moves its entries over; returns whether there was enough memory.
// FUNCTION: 009a35a0

namespace AK {
namespace MemoryMgr {
    void* Malloc(long in_poolId, unsigned long in_uSize);
    int Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

inline void* operator new(unsigned int, void* p) { return p; }

namespace Wwise {

struct Sub {
    int a;
    int b;
    int c;
    Sub() : a(0), b(0), c(0) {}
};

struct Item {
    int m_00;
    int m_04;
    Sub m_sub;
    Item() : m_sub() {}
};

struct Vec20 {
    unsigned int m_uReserved;
    Item* m_pFirst;
    Item* m_pLast;

    bool GrowArray(unsigned int in_uGrowBy);
};

bool Vec20::GrowArray(unsigned int in_uGrowBy) {
    unsigned int uNewReserved = m_uReserved + in_uGrowBy;
    Item* pNew = (Item*)AK::MemoryMgr::Malloc(g_poolId, uNewReserved * sizeof(Item));
    if (!pNew)
        return false;

    unsigned int uCount = (unsigned int)(m_pLast - m_pFirst);
    if (m_pFirst) {
        for (unsigned int i = 0; i < uCount; ++i) {
            new (&pNew[i]) Item();
            pNew[i] = m_pFirst[i];
        }
        AK::MemoryMgr::Free(g_poolId, m_pFirst);
    }

    m_pFirst = pNew;
    m_pLast = pNew + uCount;
    m_uReserved = uNewReserved;
    return true;
}

} // namespace Wwise
