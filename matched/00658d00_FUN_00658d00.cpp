// STATUS: MATCH (gen_clusters: H13)
// DOES: [Containers] Finds a key in a linked list and returns the entry through the first argument, or the end mark.
// list find `It it(first); while (it.p != &sent && it.p->v != k) it.p = it.p->next; return it;` (iterator with a user
// copy ctor -> hidden return pointer, updated in place).
struct Node {
    int v;  // +0x0
    char pad_4[0x4];
    Node* next;  // +0x8
};
struct It { Node* p; It(Node* n) : p(n) {} It(const It& o) : p(o.p) {} };
struct L {
    char pad_0[0x8];
    Node* first;  // +0x8
    char pad_c[0x4];
    Node sent;  // +0x10
    It Find(const int& k);
};

// FUNCTION: 00658d00
It L::Find(const int& k) { It it(first); while (it.p != &sent && it.p->v != k) it.p = it.p->next; return it; }
