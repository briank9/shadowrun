// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a2380
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns an iterator to the first entry of a hash table with 31 chains.
// NAME: AkHashList_BeginEx_009a2380

struct Node {
    Node* pNext;
};

struct IterEx {
    Node** pTable;
    unsigned int uiTable;
    Node* pItem;
    Node* pPrevItem;
};

struct HashList {
    int pad0;
    Node* table[31];

    IterEx BeginEx();
};

IterEx HashList::BeginEx() {
    IterEx it;
    it.pTable = table;
    it.uiTable = 0;
    it.pItem = table[0];
    it.pPrevItem = 0;
    while (it.pItem == 0 && ++it.uiTable < 31) {
        it.pItem = table[it.uiTable];
    }
    return it;
}
