// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x0099d820
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Removes all states of all state groups.
// NAME: Wwise::StateMgr_RemoveAllStates

struct SubItem {
    unsigned int id;
    int a, b, c;
};

struct SubArray {
    SubItem* m_pItems;
    SubItem* m_pEnd;
    __forceinline unsigned int Length() const { return (unsigned int)(m_pEnd - m_pItems); }
    __forceinline SubItem& operator[](unsigned int idx) { return m_pItems[idx]; }
};

struct Entry {
    int pad[5];
    SubArray m_arr;
};

struct Pair {
    unsigned int key;
    Entry* pEntry;
};

struct MapArray {
    Pair* m_pItems;
    Pair* m_pEnd;
    struct Iterator {
        Pair* pItem;
        __forceinline Iterator& operator++() { ++pItem; return *this; }
        __forceinline bool operator!=(const Iterator& o) const { return pItem != o.pItem; }
        __forceinline Pair& operator*() { return *pItem; }
    };
    __forceinline Iterator Begin() { Iterator it; it.pItem = m_pItems; return it; }
    __forceinline Iterator End() { Iterator it; it.pItem = m_pEnd; return it; }
};

struct Table {
    int pad[2];
    MapArray m_map;

    int RemoveNestedEntry(unsigned int k, unsigned int id);
    int RemoveAllNestedEntries();
};

int Table::RemoveAllNestedEntries() {
    for (MapArray::Iterator it = m_map.Begin(); it != m_map.End(); ++it) {
        Entry* pEntry = (*it).pEntry;
        for (int i = (int)pEntry->m_arr.Length() - 1; i >= 0; --i) {
            RemoveNestedEntry((*it).key, pEntry->m_arr[i].id);
        }
    }
    return 1;
}
