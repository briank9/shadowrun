// STATUS: MATCH (gen_clusters: C08)
// DOES: [Containers] Moves an iterator to the next or previous entry and returns a copy of its old position.
// _Tree iterator postfix operator++(int): copy, advance with the out-of-line _Inc, return the copy (hidden pointer).
struct Node;
struct It {
    Node* p;
    It(const It& o) : p(o.p) {}
    void Inc();
    It operator++(int);
};

// FUNCTION: 0078e010
It It::operator++(int) { It t = *this; Inc(); return t; }
