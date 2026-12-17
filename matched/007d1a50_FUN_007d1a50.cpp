// STATUS: MATCH (gen_clusters: D12)
// list iterator postfix operator++(int): copy (user copy ctor -> hidden return pointer), p = p->next.
struct Node { Node* next; };
struct It {
    Node* p;
    It(const It& o) : p(o.p) {}
    It operator++(int);
};

// FUNCTION: 007d1a50
It It::operator++(int) { It t = *this; p = p->next; return t; }
