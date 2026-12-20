// STATUS: 28.2%
// FUNCTION: 009a0c40
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc
struct Val {
    void Call_9bb640(int arg);
};
struct Node {
    Node* pNext;
    unsigned long key;
    Val* pVal;
};
struct HashTable {
    Node* m_table[0x1f];
    struct Iterator {
        HashTable* pOwner;
        unsigned int uiTable;
        Node* pItem;
        Iterator& operator++() {
            if (pItem) pItem = pItem->pNext;
            while (!pItem && ++uiTable < 0x1f) {
                pItem = pOwner->m_table[uiTable];
            }
            return *this;
        }
        bool operator!=(const Iterator& rhs) const {
            return pItem != rhs.pItem;
        }
    };
    Iterator Begin() {
        Iterator it;
        it.pOwner = this;
        it.uiTable = 0;
        it.pItem = m_table[0];
        while (!it.pItem && ++it.uiTable < 0x1f) {
            it.pItem = m_table[it.uiTable];
        }
        return it;
    }
    Iterator End() {
        Iterator it;
        it.pOwner = this;
        it.uiTable = 0x1f;
        it.pItem = 0;
        return it;
    }
};
struct Owner {
    char pad_0[0x28];
    HashTable m_map;
    void Hash_ForEachCall(int arg);
};
void Owner::Hash_ForEachCall(int arg) {
    for (HashTable::Iterator it = m_map.Begin(); it != m_map.End(); ++it) {
        it.pItem->pVal->Call_9bb640(arg);
    }
}
