// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Takes an entry out of a table with 27 slots and frees it.
// NAME: XuiHashTable_Remove
struct Node {
    unsigned key; int pad4; int pad8; Node* next; Node* prev;
    void Release(int flags);
};
struct HashTable {
    Node* buckets[27];
    void Unlink(Node* n);
};
// FUNCTION: 00b783d6
void HashTable::Unlink(Node* n) {
    unsigned b = n->key % 27;
    if (n->prev)
        n->prev->next = n->next;
    else
        buckets[b] = n->next;
    if (n->next)
        n->next->prev = n->prev;
    n->Release(1);
}
