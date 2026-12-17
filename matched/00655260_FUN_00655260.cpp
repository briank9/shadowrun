// STATUS: MATCH (gen_clusters: H13)
// list find `It it(first); while (it.p != &sent && it.p->v != k) it.p = it.p->next; return it;` (iterator with a user
// copy ctor -> hidden return pointer, updated in place).
struct Node {
    int v;  // +0x0
    Node* next;  // +0x4
};
struct It { Node* p; It(Node* n) : p(n) {} It(const It& o) : p(o.p) {} };
struct L {
    char pad_0[0x4];
    Node* first;  // +0x4
    char pad_8[0x4];
    Node sent;  // +0xc
    It Find(const int& k);
};

// FUNCTION: 00655260
It L::Find(const int& k) { It it(first); while (it.p != &sent && it.p->v != k) it.p = it.p->next; return it; }
