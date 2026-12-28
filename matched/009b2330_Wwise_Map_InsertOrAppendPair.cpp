// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Sets the value for a key in an array of pairs of the sound engine; adds a new pair at the end when the key is missing. Returns the address of the value, or zero when there is no memory; used by Mgr_LoadByIdAndInit and 1 more function.

struct MapStruct {
    int key;
    int item;
};

struct KeyArray {
    unsigned long m_uReserved;
    MapStruct* m_pItems;
    MapStruct* m_pEnd;

    bool GrowArray(unsigned long ulGrowBy);

    struct Iterator { MapStruct* pItem;
        Iterator& operator++() { ++pItem; return *this; }
        MapStruct& operator*() const { return *pItem; }
        bool operator==(const Iterator& o) const { return pItem == o.pItem; }
        bool operator!=(const Iterator& o) const { return pItem != o.pItem; } };
    Iterator Begin() const { Iterator r; r.pItem = m_pItems; return r; }
    Iterator End() const { Iterator r; r.pItem = m_pEnd; return r; }
    Iterator FindEx(int key) const { Iterator it = Begin(); Iterator itEnd = End(); for (; it != itEnd; ++it) { if ((*it).key == key) break; } return it; }
    int* Exists(int key) { Iterator it = FindEx(key); return (it != End()) ? &(*it).item : 0; }
    MapStruct* AddLast() {
        unsigned long len = m_pEnd - m_pItems;
        if (len >= m_uReserved) {
            if (!GrowArray(8) || len >= m_uReserved)
                return 0;
        }
        return m_pEnd++;
    }

    int* Set(int key, int item);
};

// FUNCTION: 009b2330
int* KeyArray::Set(int key, int item) {
    int* pSearched = Exists(key);
    if (pSearched) {
        *pSearched = item;
    } else {
        MapStruct* pStruct = AddLast();
        if (pStruct) {
            pStruct->key = key;
            pStruct->item = item;
            pSearched = &pStruct->item;
        }
    }
    return pSearched;
}
