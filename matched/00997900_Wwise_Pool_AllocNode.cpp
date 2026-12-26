// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a copy of a 32-byte entry at the end of a list and returns it, or null.

void* __cdecl AK_Malloc(long pool, unsigned int size);

struct Item32 {
    int d[8];
};

struct ListItem {
    ListItem* pNextListItem;
    Item32 Item;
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

    Item32* AddLast(const Item32& val);
};

// FUNCTION: 00997900
Item32* AkList2::AddLast(const Item32& val) {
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
        Item32* p = &m_pLast->Item;
        *p = val;
        return p;
    }
    return 0;
}
