// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a registered game object by its number and counts one more reference to it; null when it is unknown.
// NAME: Wwise::RegistryMgr_FindAndAddRef
// FUNCTION: 009a16f0
struct Item {
    char pad[0xd4];
    int refCount;
};
struct Node {
    Node* next;
    unsigned int key;
    Item* item;
};
struct HashTable {
    char pad[0x28];
    Node* m_buckets[31];
    __forceinline Item** Exists(unsigned int key) { Node* n = m_buckets[key % 31]; while (n) { if (n->key == key) return &n->item; n = n->next; } return 0; }
    __forceinline Item** Exists2(unsigned int key) { for (Node* n = m_buckets[key % 31]; n; n = n->next) if (n->key == key) return &n->item; return 0; }
    Item* FindAndAddRef(unsigned int key);
};
Item* HashTable::FindAndAddRef(unsigned int key) {
    Item** p = Exists(key); if (!p) return 0; Item* q = *p; ++q->refCount; return q;
}
