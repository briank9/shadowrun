// STATUS: MATCH (C04 iterator template, 8-byte elements)
// Iterator at index i: first + i with 8-byte elements (lea [base+8*i]), 4-byte iterator via hidden pointer.
struct E8 { int a; int b; };
struct It { E8* p; It(E8* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Vec {
    E8* first;
    It At(int i);
};

// FUNCTION: 008ba750
It Vec::At(int i) { return It(first + i); }
