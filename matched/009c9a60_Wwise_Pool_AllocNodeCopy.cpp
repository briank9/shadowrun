// STATUS: 100.0% MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Adds a copy of a 20-byte entry at the end of a list with a fixed number of nodes; returns it, or null when it is full.

struct Item20 {
    unsigned int d[5];
};

struct Node24 {
    Node24* pNext;
    Item20 item;
};

struct AkList2_24 {
    Node24* m_pFirst;
    Node24* m_pLast;
    Node24* m_pFree;
    unsigned int m_ulNumListItems;

    Item20* Pool_AllocNodeCopy(const Item20& rItem);
};

// FUNCTION: 009c9a60
Item20* AkList2_24::Pool_AllocNodeCopy(const Item20& rItem) {
    if (m_pFree) {
        if (m_pLast == 0)
            m_pFirst = m_pFree;
        else
            m_pLast->pNext = m_pFree;
        m_pLast = m_pFree;
        m_pFree = m_pFree->pNext;
        m_pLast->pNext = 0;
        ++m_ulNumListItems;
        Item20* p = &m_pLast->item;
        *p = rItem;
        return p;
    }
    return 0;
}
