// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00990580
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Takes the entry of an iterator out of a linked list, puts its node into the reserve and returns an iterator to the next entry.
// NAME: AkList_Erase_00990580

struct Node {
    Node* pNext;
};

struct IteratorEx {
    Node* pItem;
    Node* pPrevItem;
};

struct AkList {
    Node* m_pFirst;
    Node* m_pLast;
    Node* m_pFree;
    unsigned int m_uNumItems;

    void RemoveItem(Node* in_pItem, Node* in_pPrevItem) {
        if (in_pItem == m_pFirst)
            m_pFirst = in_pItem->pNext;
        else
            in_pPrevItem->pNext = in_pItem->pNext;

        if (in_pItem == m_pLast)
            m_pLast = in_pPrevItem;

        in_pItem->pNext = m_pFree;
        m_pFree = in_pItem;
        --m_uNumItems;
    }

    IteratorEx Erase(IteratorEx& in_rIter);
};

IteratorEx AkList::Erase(IteratorEx& in_rIter) {
    IteratorEx returnedIt;
    returnedIt.pItem = in_rIter.pItem->pNext;
    returnedIt.pPrevItem = in_rIter.pPrevItem;
    RemoveItem(in_rIter.pItem, in_rIter.pPrevItem);
    return returnedIt;
}
