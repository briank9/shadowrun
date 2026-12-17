// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0098dff0
// STATUS: MATCH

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
