// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives an array of 20-byte entries more room and moves its entries over; returns whether there was enough memory.
// FUNCTION: 00995080

extern int g_iDefaultPoolId;
extern void* __cdecl AkMalloc(int poolId, unsigned int size);
extern void __cdecl AkFree(int poolId, void* pMem);

inline void* operator new(unsigned int, void* p) {
    return p;
}

struct Item {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;

    Item();
    ~Item();
};

struct ItemVector {
    unsigned int m_uReserved;
    Item* m_pFirst;
    Item* m_pLast;

    bool Grow(unsigned int in_uGrowBy);
};

bool ItemVector::Grow(unsigned int in_uGrowBy) {
    unsigned int uNewReserved = m_uReserved + in_uGrowBy;
    Item* pNew = (Item*)AkMalloc(g_iDefaultPoolId, uNewReserved * sizeof(Item));
    if (!pNew) {
        return false;
    }
    unsigned int uCount = (unsigned int)(m_pLast - m_pFirst);
    if (m_pFirst) {
        for (unsigned int i = 0; i < uCount; ++i) {
            new (&pNew[i]) Item();
            pNew[i] = m_pFirst[i];
            m_pFirst[i].~Item();
        }
        AkFree(g_iDefaultPoolId, m_pFirst);
    }
    m_pFirst = pNew;
    m_pLast = pNew + uCount;
    m_uReserved = uNewReserved;
    return true;
}
