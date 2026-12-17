// STATUS: MATCH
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
