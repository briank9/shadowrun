// STATUS: MATCH
// Wwise_FUN_009937c0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    Node* next;
    unsigned int key;
};

struct HashList {
    int poolId;
    Node* buckets[31];
    unsigned int count;

    Node* AllocNode(int a1, void* a2);
    int Insert(int a1, void* a2);
};

// FUNCTION: 009937c0
int HashList::Insert(int a1, void* a2) {
    if (!a2) return 1;
    Node* n = AllocNode(a1, a2);
    if (!n) return 2;
    unsigned int h = n->key % 31;
    n->next = buckets[h];
    buckets[h] = n;
    ++count;
    return 1;
}
