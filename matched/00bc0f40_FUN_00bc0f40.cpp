// STATUS: MATCH (gen_clusters: C08)
// DOES: [Rendering] Writes the value at +0x00 of the object to the place given by the first argument, calls Tree64_Next_005d6e50 and returns the first argument.
// NAME: Get_ToResult_00bc0f40
// _Tree iterator postfix operator++(int): copy, advance with the out-of-line _Inc, return the copy (hidden pointer).
struct Node;
struct It {
    Node* p;
    It(const It& o) : p(o.p) {}
    void Inc();
    It operator++(int);
};

// FUNCTION: 00bc0f40
It It::operator++(int) { It t = *this; Inc(); return t; }
