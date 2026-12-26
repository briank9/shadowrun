// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009affd0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a value under a key in a linked list: replaces the old one or adds a new entry; returns its place, or zero when there is no memory.
// NAME: AkMapList_Set_009affd0

struct Val10 {
    int a, b, c, d;
};

struct MapItem {
    unsigned int key;
    Val10 val;
};

struct MapNode {
    MapNode* pNext;
    MapItem item;
};

struct MapList {
    MapNode* m_pFirst;

    MapItem* AddLast();

    Val10* Exists(unsigned int key) {
        for (MapNode* p = m_pFirst; p != 0; p = p->pNext) {
            if (p->item.key == key) {
                return &p->item.val;
            }
        }
        return 0;
    }

    Val10* Audio_FindOrAddTriple(unsigned int key, Val10 val);
};

Val10* MapList::Audio_FindOrAddTriple(unsigned int key, Val10 val) {
    Val10* pItem = Exists(key);
    if (pItem) {
        *pItem = val;
    } else {
        MapItem* pNew = AddLast();
        if (pNew) {
            pNew->key = key;
            pNew->val = val;
            return &pNew->val;
        }
    }
    return pItem;
}
