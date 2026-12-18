// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009a16f0
// STATUS: 69.0%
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
    Item* FindAndAddRef(unsigned int key);
};
Item* HashTable::FindAndAddRef(unsigned int key) {
    Node* n = m_buckets[key % 31];
    while (n) {
        if (n->key == key) {
            Item** pi = &n->item;
            if (pi) {
                (*pi)->refCount++;
                return *pi;
            }
            return 0;
        }
        n = n->next;
    }
    return 0;
}
