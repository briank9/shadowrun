// STATUS: MATCH (gen_clusters: F07)
// DOES: [Containers] Moves an iterator over a linked list one entry back (link at offset 4) and gives out a copy of the result.
// iterator step returned by value (hidden pointer): p = p->next (link at +0x4); return *this.
struct Node {
    char pad_0[0x4];
    Node* next;                                        // +0x4
};
struct It { Node* p; It(const It& o) : p(o.p) {} It Next(); };

// FUNCTION: 00635ae0
It It::Next() { p = p->next; return *this; }
