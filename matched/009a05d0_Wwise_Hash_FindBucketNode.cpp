// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a05d0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches a hash table with 31 chains for a key and returns an iterator to the entry, with the entry before it.
// NAME: AkHashList_FindEx_009a05d0

struct Node {
    Node* pNext;
    unsigned int key;
};

struct IteratorEx {
    Node** pTable;
    unsigned int uiTable;
    Node* pItem;
    Node* pPrevItem;
};

struct HashTable {
    int pad;
    Node* m_table[31];

    IteratorEx FindEx(unsigned int in_Key);
};

IteratorEx HashTable::FindEx(unsigned int in_Key) {
    IteratorEx returnedIt;
    returnedIt.pTable = m_table;
    returnedIt.uiTable = in_Key % 31;
    returnedIt.pItem = m_table[returnedIt.uiTable];
    returnedIt.pPrevItem = 0;
    while (returnedIt.pItem && returnedIt.pItem->key != in_Key) {
        returnedIt.pPrevItem = returnedIt.pItem;
        returnedIt.pItem = returnedIt.pItem->pNext;
    }
    return returnedIt;
}
