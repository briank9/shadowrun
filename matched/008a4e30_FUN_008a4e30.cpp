// STATUS: MATCH (C04 iterator template, 52-byte elements)
// Iterator at index i: first + i with 52-byte elements (imul 0x34), 4-byte iterator via hidden pointer.
struct E52 { int v[13]; };
struct It { E52* p; It(E52* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Vec {
    E52* first;
    It At(int i);
};

// FUNCTION: 008a4e30
It Vec::At(int i) { return It(first + i); }
