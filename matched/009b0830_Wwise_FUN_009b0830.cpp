// COMPILER: 1310
// FLAGS: /O2 /Gy

struct MapItem {
    unsigned char b0;
    unsigned char b1;
    unsigned short pad2;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
};

struct MapNode {
    MapNode* pNext;
    unsigned long key;
    MapItem item;
};

struct MapList {
    MapNode* m_pFirst;

    MapItem* Exists(unsigned long key) {
        MapNode* p = m_pFirst;
        while (p) {
            if (p->key == key)
                return &p->item;
            p = p->pNext;
        }
        return 0;
    }

    MapItem* Set(unsigned long key, MapItem item);
};

struct MapOwner {
    char pad[0xe0];
    MapList m_list;

    int SetField8(unsigned long key, unsigned long val);
};

// FUNCTION: 009b0830
int MapOwner::SetField8(unsigned long key, unsigned long val) {
    MapItem* p = m_list.Exists(key);
    if (p) {
        p->m_8 = val;
        return 1;
    }
    MapItem item = { 0, 0, 0, 0, val, 0 };
    return m_list.Set(key, item) ? 1 : 2;
}
