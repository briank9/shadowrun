// STATUS: MATCH (C04 iterator template, 16-byte elements)
// DOES: [Containers] Returns the address of one entry of an array of 16-byte entries, whose pointer is the first value of the object through the address in the first argument.
// Iterator at index i: first + i with 16-byte elements, 4-byte iterator returned via hidden pointer.
struct E16 { int v[4]; };
struct It { E16* p; It(E16* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Vec {
    E16* first;
    It At(int i);
};

// FUNCTION: 00845820
It Vec::At(int i) { return It(first + i); }
