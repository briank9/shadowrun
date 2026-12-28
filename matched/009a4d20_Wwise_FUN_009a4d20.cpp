// STATUS: MATCH
// FUNCTION: 009a4d20
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Takes the entry of an iterator out of a linked list of the sound engine, puts its node into the reserve and returns an iterator to the next entry.
// NAME: AkList_Erase_009a4d20

struct Node {
    Node* pNext;
};

struct IteratorEx {
    Node* pItem;
    Node* pPrev;
};

struct AkList {
    Node* pFirst;
    Node* pLast;
    Node* pFree;
    unsigned int uNumItems;

    void RemoveItem(Node* in_pItem, Node* in_pPrev) {
        if (in_pItem == pFirst) {
            pFirst = in_pItem->pNext;
        } else {
            in_pPrev->pNext = in_pItem->pNext;
        }
        if (in_pItem == pLast) {
            pLast = in_pPrev;
        }
        in_pItem->pNext = pFree;
        pFree = in_pItem;
        --uNumItems;
    }

    IteratorEx Erase(IteratorEx& in_rIter);
};

IteratorEx AkList::Erase(IteratorEx& in_rIter) {
    IteratorEx ret;
    ret.pItem = in_rIter.pItem->pNext;
    ret.pPrev = in_rIter.pPrev;
    RemoveItem(in_rIter.pItem, in_rIter.pPrev);
    return ret;
}
