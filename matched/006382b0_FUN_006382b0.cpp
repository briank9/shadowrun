// STATUS: MATCH (gen_clusters: F07)
// iterator step returned by value (hidden pointer): p = p->next (link at +0x58); return *this.
struct Node {
    char pad_0[0x58];
    Node* next;                                        // +0x58
};
struct It { Node* p; It(const It& o) : p(o.p) {} It Next(); };

// FUNCTION: 006382b0
It It::Next() { p = p->next; return *this; }
