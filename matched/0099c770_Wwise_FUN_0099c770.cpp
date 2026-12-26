// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099c770
// STATUS: MATCH
// DOES: [Containers] Gives the end mark for walking through a hash table.
// NAME: AkHashList_End_0099c770

struct Iter {
    void* a;
    void* b;
    void* pItem;
};

struct HashList {
    Iter End() {
        Iter it;
        it.pItem = 0;
        return it;
    }
};

Iter (HashList::*g_keep)() = &HashList::End;
