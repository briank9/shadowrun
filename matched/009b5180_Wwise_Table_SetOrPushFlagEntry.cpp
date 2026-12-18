// STATUS: 97.8% (stack slot reuse k2 vs k1)
// COMPILER: 1310
// FLAGS: /O2 /Gy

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
    unsigned char* Exists(int k1, int k2) {
        Iter it = FindEx(k1, k2);
        return (it != End()) ? &it.pItem->flag : 0;
    }

    unsigned char* Table_SetOrPushFlagEntry(int k1, int k2, unsigned char flag);
};

// FUNCTION: 009b5180
unsigned char* Table12::Table_SetOrPushFlagEntry(int k1, int k2, unsigned char flag) {
    unsigned char* p = Exists(k1, k2);
    if (p) {
        *p = flag;
    } else {
        Entry12* pItem = AddLast();
        if (pItem) {
            pItem->k1 = k1;
            pItem->k2 = k2;
            pItem->flag = flag;
            p = &pItem->flag;
        }
    }
    return p;
}
