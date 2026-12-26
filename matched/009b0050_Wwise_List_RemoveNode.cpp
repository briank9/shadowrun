// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009b0050
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes the entry with the given value from a linked list and puts its node into the reserve.
// NAME: AkList_RemoveByValue_009b0050

struct Node {
    Node* pNext;
    int item;
};

struct AkList {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_uNumItems;

    void RemoveItem(Node* in_pItem, Node* in_pPrev) {
        if (in_pItem == m_pFirst)
            m_pFirst = in_pItem->pNext;
        else
            in_pPrev->pNext = in_pItem->pNext;
        if (in_pItem == m_pLast)
            m_pLast = in_pPrev;
        in_pItem->pNext = m_pFree;
        m_pFree = in_pItem;
        --m_uNumItems;
    }

    void Remove(int in_rItem);
};

void AkList::Remove(int in_rItem) {
    Node* pItem = m_pFirst;
    Node* pPrev = 0;
    while (pItem) {
        if (pItem->item == in_rItem) {
            RemoveItem(pItem, pPrev);
            return;
        }
        pPrev = pItem;
        pItem = pItem->pNext;
    }
}
