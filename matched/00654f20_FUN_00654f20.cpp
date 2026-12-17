// STATUS: MATCH (gen_clusters: F07)
// iterator step returned by value (hidden pointer): p = p->next (link at +0x40); return *this.
struct Node {
    char pad_0[0x40];
    Node* next;                                        // +0x40
};
struct It { Node* p; It(const It& o) : p(o.p) {} It Next(); };

// FUNCTION: 00654f20
It It::Next() { p = p->next; return *this; }
