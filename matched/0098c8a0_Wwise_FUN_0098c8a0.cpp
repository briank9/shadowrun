// STATUS: MATCH
// DOES: [Audio] Finds the entry with a number (offset 0xc) in a table with 31 chains, or returns null.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Node { int p0, p4; Node* next; unsigned key; };
struct Table { Node* buckets[31]; Node* Find(unsigned id); };
// FUNCTION: 0098c8a0
Node* Table::Find(unsigned id) {
    Node* n = buckets[id % 31];
    while (n) {
        if (n->key == id) return n;
        n = n->next;
    }
    return 0;
}
