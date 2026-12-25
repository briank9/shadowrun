// STATUS: MATCH
// DOES: [Audio] Finds the entry with a number (offset 0xc) in the given chain of a table, or returns null.
// Thiscall on a per-index head table: walks the list at head[idx] (next at +8) and returns the
// node whose cookie (+0xc) equals the argument, or 0.
struct BankNode {
    char pad_0[8];
    BankNode* next;
    void* cookie;
};
struct BankHeads {
    BankNode* heads[1];
    BankNode* Find(void* cookie, unsigned int idx);
};

// FUNCTION: 0098c030
BankNode* BankHeads::Find(void* cookie, unsigned int idx) {
    BankNode* n = heads[idx];
    while (n) {
        if (n->cookie == cookie) return n;
        n = n->next;
    }
    return 0;
}
