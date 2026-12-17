// STATUS: MATCH
// ADDRESS: 0x009936d0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Node {
    Node* next;
    unsigned int key;
    int value;
};

struct Hash {
    int pad;
    Node* buckets[1];
    int* Wwise_FUN_009936d0(unsigned int key, unsigned int bucket);
};

// FUNCTION: 0x009936d0
int* Hash::Wwise_FUN_009936d0(unsigned int key, unsigned int bucket) {
    Node* n = buckets[bucket];
    while (n) {
        if (n->key == key)
            return &n->value;
        n = n->next;
    }
    return 0;
}
