// STATUS: MATCH (gen_clusters: C08)
// _Tree iterator postfix operator++(int): copy, advance with the out-of-line _Inc, return the copy (hidden pointer).
struct Node;
struct It {
    Node* p;
    It(const It& o) : p(o.p) {}
    void Inc();
    It operator++(int);
};

// FUNCTION: 00918760
It It::operator++(int) { It t = *this; Inc(); return t; }
