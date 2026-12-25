// STATUS: MATCH (gen_clusters: F07)
// DOES: [Containers] Moves an iterator to the next entry of a linked list (link at offset 0x54) and returns the new place.
// iterator step returned by value (hidden pointer): p = p->next (link at +0x54); return *this.
struct Node {
    char pad_0[0x54];
    Node* next;                                        // +0x54
};
struct It { Node* p; It(const It& o) : p(o.p) {} It Next(); };

// FUNCTION: 0042d000
It It::Next() { p = p->next; return *this; }
