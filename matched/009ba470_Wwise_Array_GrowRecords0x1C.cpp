// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Gives an array of 28-byte entries more room and moves its entries over; returns whether there was enough memory.
// FUNCTION: 009ba470

extern int g_iDefaultPoolId;
extern void* __cdecl AkMalloc(int poolId, unsigned int size);
extern void __cdecl AkFree(int poolId, void* pMem);

inline void* operator new(unsigned int, void* p) {
    return p;
}

struct Sub {
    int a;
    int b;
    int c;
    Sub() : a(0), b(0), c(0) {}
};

struct Record {
    int m_00;
    int m_04;
    int m_08;
    int m_0c;
    Sub m_sub;
};

struct RecordArray {
    unsigned int m_uReserved;
    Record* m_pFirst;
    Record* m_pLast;

    bool Grow(unsigned int in_uGrowBy);
};

bool RecordArray::Grow(unsigned int in_uGrowBy) {
    unsigned int uNewReserved = m_uReserved + in_uGrowBy;
    Record* pNew = (Record*)AkMalloc(g_iDefaultPoolId, uNewReserved * sizeof(Record));
    if (!pNew) {
        return false;
    }
    unsigned int uCount = (unsigned int)(m_pLast - m_pFirst);
    if (m_pFirst) {
        for (unsigned int i = 0; i < uCount; ++i) {
            new (&pNew[i]) Record();
            pNew[i] = m_pFirst[i];
        }
        AkFree(g_iDefaultPoolId, m_pFirst);
    }
    m_pLast = pNew + uCount;
    m_pFirst = pNew;
    m_uReserved = uNewReserved;
    return true;
}
