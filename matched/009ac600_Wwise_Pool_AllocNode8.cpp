// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a 2-byte value at the end of a list and returns its place, or null.

void* __cdecl AK_Malloc(long pool, unsigned int size);

struct ListItem {
    ListItem* pNextListItem;
    unsigned short Item;
};

struct AkList2 {
    ListItem* m_pFirst;
    ListItem* m_pLast;
    ListItem* m_pFree;
    unsigned int m_ulNumListItems;
    unsigned int m_ulMaxNumListItems;
    unsigned int m_ulMinNumListItems;
    ListItem* m_pItems;
    long m_MemPoolId;

    __forceinline bool CanAddOne() {
        if (m_pFree == 0) {
            if (m_ulNumListItems >= m_ulMaxNumListItems) {
                return false;
            }
            ListItem* pNew = (ListItem*)AK_Malloc(m_MemPoolId, sizeof(ListItem));
            if (pNew == 0) {
                return false;
            }
            pNew->pNextListItem = m_pFree;
            m_pFree = pNew;
        }
        return true;
    }

    unsigned short* AddLast(unsigned short val);
};

// FUNCTION: 009ac600
unsigned short* AkList2::AddLast(unsigned short val) {
    if (CanAddOne()) {
        if (m_pLast == 0) {
            m_pFirst = m_pFree;
        } else {
            m_pLast->pNextListItem = m_pFree;
        }
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNextListItem;
        m_pLast->pNextListItem = 0;
        ++m_ulNumListItems;
        unsigned short* p = &m_pLast->Item;
        *p = val;
        return p;
    }
    return 0;
}
