// STATUS: MATCH
// FUNCTION: 0x00993810
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Containers] Puts a node into a hash table with 31 lists.

struct Node {
    Node* next;
    unsigned int key;
};
struct HashTable {
    int f0;
    Node* buckets[31];
    int count;
    int Insert(Node* n);
};
int HashTable::Insert(Node* n) {
    unsigned int b = n->key % 31;
    n->next = buckets[b];
    buckets[b] = n;
    count++;
    return 1;
}
