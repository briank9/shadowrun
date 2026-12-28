// STATUS: MATCH
// FUNCTION: 0x009a2b30
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Moves an iterator that also knows the previous entry on to the next entry of a hash table.
// NAME: AkHashList_NextEx_009a2b30

struct Node {
    Node* pNext;
};

struct HashIterEx {
    Node** pTable;
    unsigned int uiTable;
    Node* pItem;
    Node* pPrevItem;

    HashIterEx& operator++();
};

HashIterEx& HashIterEx::operator++() {
    pPrevItem = pItem;
    pItem = pItem->pNext;
    while (pItem == 0) {
        ++uiTable;
        if (uiTable >= 31) {
            break;
        }
        pPrevItem = 0;
        pItem = pTable[uiTable];
    }
    return *this;
}
