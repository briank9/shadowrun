// STATUS: MATCH (gen_clusters: F07)
// iterator step returned by value (hidden pointer): p = p->next (link at +0xbc); return *this.
struct Node {
    char pad_0[0xbc];
    Node* next;                                        // +0xbc
};
struct It { Node* p; It(const It& o) : p(o.p) {} It Next(); };

// FUNCTION: 004d47b0
It It::Next() { p = p->next; return *this; }
