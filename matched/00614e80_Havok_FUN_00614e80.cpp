// STATUS: MATCH
// Havok: walk the next-chain at +0xc from this to its last node and return it.
struct Node614 {
    char pad_0[0xc];
    Node614* next;
    Node614* Last();
};

// FUNCTION: 00614e80
Node614* Node614::Last() {
    Node614* n = this;
    while (n->next) n = n->next;
    return n;
}
