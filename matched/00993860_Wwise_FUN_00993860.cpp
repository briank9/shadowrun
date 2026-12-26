// STATUS: MATCH
// DOES: [Containers] Finds the entry with a given key in a hash table with 31 lists; returns the address of its data, or null.
// NAME: AkHashList_Find_00993860
struct Node860 {
    Node860* next;
    unsigned key;
    int val;
};
struct Hash860 {
    int pad0;
    Node860* b[31];
    void* Find(unsigned key);
};

// FUNCTION: 00993860
void* Hash860::Find(unsigned key) {
    unsigned d = key; unsigned m = 31;
    Node860* n = b[d % m];
    while (n) {
        if (n->key == key) return &n->val;
        n = n->next;
    }
    return 0;
}
