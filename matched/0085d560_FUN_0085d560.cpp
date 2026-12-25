// STATUS: MATCH (gen_clusters: D12)
// DOES: [Shared] Copies the first 32-bit value of the object to offset 0 of the given record, copies the first 32-bit value of the object behind the pointer at offset 0 to offset 0 of the object and returns the given record.
// list iterator postfix operator++(int): copy (user copy ctor -> hidden return pointer), p = p->next.
struct Node { Node* next; };
struct It {
    Node* p;
    It(const It& o) : p(o.p) {}
    It operator++(int);
};

// FUNCTION: 0085d560
It It::operator++(int) { It t = *this; p = p->next; return t; }
