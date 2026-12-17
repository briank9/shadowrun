// STATUS: 48.2% /O2 div-by-31 form (original uses a real div by a register constant; cl folds it to a multiply); not matched
// STATUS: MATCH
// FUNCTION: 0098c8a0
struct Node98c8a0 {
    int p0;
    int p4;
    Node98c8a0* next;
    unsigned key;
};
struct Table98c8a0 {
    Node98c8a0* buckets[1];
    Node98c8a0* Find(unsigned id);
};
Node98c8a0* Table98c8a0::Find(unsigned id) {
    unsigned m = 31;
    if (id < 0) return 0;
    Node98c8a0* n = buckets[id % m];
    if (n == 0) return 0;
    while (n->key != id) {
        n = n->next;
        if (n == 0) return 0;
    }
    return n;
}
