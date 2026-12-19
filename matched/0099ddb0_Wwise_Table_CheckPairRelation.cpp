// COMPILER: 1310
// FLAGS: /O2 /Gy

struct SubTable {
    int Set(unsigned long x, unsigned long y, unsigned long z);
};

struct Entry {
    char pad[0x3c];
    SubTable m_sub;
};

struct MapStruct {
    unsigned long key;
    Entry* item;
};

struct KeyArray {
    unsigned long m_uReserved;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    Entry** Exists(unsigned long key) {
        MapStruct* p = m_pItems;
        MapStruct* pEnd = m_pEnd;
        while (p != pEnd) {
            if (p->key == key)
                break;
            ++p;
        }
        if (p != pEnd)
            return &p->item;
        return 0;
    }
};

struct Table {
    unsigned long pad0;
    KeyArray m_map;

    int CheckPair(unsigned long key, unsigned long a, unsigned long b, unsigned long c, bool bBi);
};

// FUNCTION: 0099ddb0
int Table::CheckPair(unsigned long key, unsigned long a, unsigned long b, unsigned long c, bool bBi) {
    Entry** pp = m_map.Exists(key);
    if (pp) {
        if (!(*pp)->m_sub.Set(b, a, c)) {
            return 2;
        }
        if (bBi) {
            if (!(*pp)->m_sub.Set(a, b, c)) {
                return 2;
            }
        }
        return 1;
    }
    return 0x14;
}
