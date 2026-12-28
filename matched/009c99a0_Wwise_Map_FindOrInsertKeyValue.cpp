// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Stores a value under a key in a list; adds a new entry when the key is not there yet.
struct MapItem {
    int key;
    int val;
};

struct MapNode {
    MapNode* pNext;
    MapItem item;
};

struct AkMap {
    MapNode* m_pFirst;
    MapItem* AddFirst();
    int* Exists(int key) {
        for (MapNode* p = m_pFirst; p; p = p->pNext) {
            if (p->item.key == key) return &p->item.val;
        }
        return 0;
    }
    int* Set(int key, int val);
};

// FUNCTION: 009c99a0
int* AkMap::Set(int key, int val) {
    int* pVal = Exists(key);
    if (pVal) {
        *pVal = val;
    } else {
        MapItem* pItem = AddFirst();
        if (pItem) {
            pItem->key = key;
            pItem->val = val;
            return &pItem->val;
        }
    }
    return pVal;
}
