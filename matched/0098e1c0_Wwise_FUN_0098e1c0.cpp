// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098e1c0
// STATUS: MATCH
// DOES: [Containers] Gives out an iterator without a current entry, which stands for the end of a container.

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
