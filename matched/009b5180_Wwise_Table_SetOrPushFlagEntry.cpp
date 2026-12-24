// STATUS: MATCH
// FLAGS: /O2 /Gy
// FUNCTION: 009b5180
// COMPILER: 1310
struct Entry12 {
    int k1;
    int k2;
    unsigned char flag;
    unsigned char pad[3];
};

struct Iter {
    Entry12* pItem;
    Iter() {}
    bool operator!=(const Iter& r) const { return pItem != r.pItem; }
};

struct Table12 {
    int m_uReserved;
    Entry12* m_pItems;
    Entry12* m_pEnd;

    Iter End() { Iter it; it.pItem = m_pEnd; return it; }
    Iter FindEx(int k1, int k2);
    Entry12* AddLast();
    struct Key { int k1; int k2; }; Iter FindEx(Key k); unsigned char* Exists(Key k) { Iter it = FindEx(k); return (it != End()) ? &it.pItem->flag : 0; }

    unsigned char* Table_SetOrPushFlagEntry(Key k, unsigned char flag);
};

unsigned char* Table12::Table_SetOrPushFlagEntry(Table12::Key k, unsigned char flag) {
    unsigned char* p = Exists(k);
    if (p) {
        *p = flag;
    } else {
        Entry12* pItem = AddLast();
        if (pItem) {
            *(Key*)pItem = k;
            pItem->flag = flag;
            p = &pItem->flag;
        }
    }
    return p;
}
