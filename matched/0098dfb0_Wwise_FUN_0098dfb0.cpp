// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098dfb0
// STATUS: MATCH
// DOES: [Audio] Gives out an iterator to the first entry of a hash table of the sound engine with 31 chains.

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
