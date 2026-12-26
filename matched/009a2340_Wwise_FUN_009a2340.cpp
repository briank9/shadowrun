// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a2340
// STATUS: MATCH
// DOES: [Audio] Returns an iterator to the first entry of a hash table with 31 chains.
// NAME: AkHashList_BeginEx_009a2340

struct Iter {
    void** pTable;
    unsigned int tableIdx;
    void* pItem;
};

struct HashList {
    int pad0;
    void* table[0x1f];
    Iter Begin() {
        Iter it;
        it.pTable = table;
        it.tableIdx = 0;
        it.pItem = table[0];
        while (it.pItem == 0) {
            ++it.tableIdx;
            if (it.tableIdx >= 0x1f) break;
            it.pItem = table[it.tableIdx];
        }
        return it;
    }
};

Iter (HashList::*g_keep)() = &HashList::Begin;
