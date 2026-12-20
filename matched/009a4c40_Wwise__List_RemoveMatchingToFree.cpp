// FLAGS: /O2 /Gy /G7
// COMPILER: 1310
// FUNCTION: 009a4c40 ?RemoveMatching@List@@QAEJPAUKey@@@Z
struct Key {
    long a;
    long b;
};

struct Node {
    Node* pNext;
    Key k;
};

struct List {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned long m_ulNumListItems;
    long RemoveMatching(Key* key);
};

long List::RemoveMatching(Key* key) {
    Node* pItem = m_pFirst;
    Node* pPrev = 0;
    while (pItem) {
        if (key->a == pItem->k.a && key->b == pItem->k.b) break;
        pPrev = pItem;
        pItem = pItem->pNext;
    }
    if (pItem) {
        if (pItem == m_pFirst)
            m_pFirst = pItem->pNext;
        else
            pPrev->pNext = pItem->pNext;
        if (pItem == m_pLast)
            m_pLast = pPrev;
        pItem->pNext = m_pFree;
        m_pFree = pItem;
        --m_ulNumListItems;
        return 1;
    }
    return 2;
}
