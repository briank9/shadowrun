// STATUS: 13.4%
// FUNCTION: 0x009a3290
// SYMBOL: ?Exists@HashTable@@QAEPAHUKey@@@Z
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Key {
    unsigned int k1;
    unsigned int k2;
    bool operator==(const Key& o) const { return k1 == o.k1 && k2 == o.k2; }
};

struct Node {
    Node* pNext;
    Key key;
    int val;
};

struct HashTable {
    int f0;
    Node* m_table[31];

    int* Exists(Key in_Key);
};

int* HashTable::Exists(Key in_Key) {
    unsigned int uiTable = (in_Key.k1 + in_Key.k2) % 31;
    Node* pItem = m_table[uiTable];
    while (pItem) {
        if (pItem->key == in_Key)
            return &pItem->val;
        pItem = pItem->pNext;
    }
    return 0;
}
