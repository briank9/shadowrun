// STATUS: MATCH (gen_clusters: D12)
// DOES: [Core] Writes the value at +0x00 of the object to the place given by the first argument, stores the value at +0x00 of the object at +0x00 at +0x00 and returns the first argument.
// NAME: Get_ToResult_00bce170
// list iterator postfix operator++(int): copy (user copy ctor -> hidden return pointer), p = p->next.
struct Node { Node* next; };
struct It {
    Node* p;
    It(const It& o) : p(o.p) {}
    It operator++(int);
};

// FUNCTION: 00bce170
It It::operator++(int) { It t = *this; p = p->next; return t; }
