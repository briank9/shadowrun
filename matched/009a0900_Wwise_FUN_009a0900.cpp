// STATUS: MATCH
// ADDRESS: 0x009a0900
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Searches a hash table for a key and returns the place of its value, or zero.
// NAME: AkHashList_Exists_009a0900

struct Node {
    Node* next;
    unsigned int key;
    int value;
};

struct Hash {
    int pad;
    Node* buckets[1];
    int* Wwise_FUN_009a0900(unsigned int key, unsigned int bucket);
};

// FUNCTION: 0x009a0900
int* Hash::Wwise_FUN_009a0900(unsigned int key, unsigned int bucket) {
    Node* n = buckets[bucket];
    while (n) {
        if (n->key == key)
            return &n->value;
        n = n->next;
    }
    return 0;
}
