// STATUS: MATCH (gen_clusters: F07)
// DOES: [Containers] Moves an iterator over a linked list (next pointer at offset 0x74) on to the next entry and returns the new place.
// iterator step returned by value (hidden pointer): p = p->next (link at +0x74); return *this.
struct Node {
    char pad_0[0x74];
    Node* next;                                        // +0x74
};
struct It { Node* p; It(const It& o) : p(o.p) {} It Next(); };

// FUNCTION: 00639fb0
It It::Next() { p = p->next; return *this; }
