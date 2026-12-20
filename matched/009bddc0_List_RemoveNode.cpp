// STATUS: 51.9% (from twin 009c9600)
// FUNCTION: 009bddc0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    int pad[4];
    Node* pNext;
};

struct IteratorEx {
    Node* pItem;
    Node* pPrevItem;
};

struct AkListBare {
    Node* m_pFirst;
    Node* m_pLast;
    unsigned int m_uNumItems;

    IteratorEx FindEx(Node* in_pItem) {
        IteratorEx it;
        it.pItem = m_pFirst;
        it.pPrevItem = 0;
        while (it.pItem && it.pItem != in_pItem) {
            it.pPrevItem = it.pItem;
            it.pItem = it.pItem->pNext;
        }
        return it;
    }

    void RemoveItem(Node* in_pItem, Node* in_pPrev) {
        if (in_pItem == m_pFirst)
            m_pFirst = in_pItem->pNext;
        else
            in_pPrev->pNext = in_pItem->pNext;
        if (in_pItem == m_pLast)
            m_pLast = in_pPrev;
        --m_uNumItems;
    }

    int Remove(Node* in_pItem);
};

int AkListBare::Remove(Node* in_pItem) {
    IteratorEx it = FindEx(in_pItem);
    if (it.pItem) {
        RemoveItem(it.pItem, it.pPrevItem);
        return 1;
    }
    return 2;
}
