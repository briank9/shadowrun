// STATUS: MATCH (gen_clusters: H54)
// DOES: [Shared] Returns the difference between the first 32-bit value of the object and the second argument times 4 through the address in the first argument.
// iterator `It operator-(int n) const { return It(p - n); }` (user copy ctor -> hidden return pointer).
struct It { int* p; It(int* q) : p(q) {} It(const It& o) : p(o.p) {} It operator-(int n) const; };

// FUNCTION: 009742a0
It It::operator-(int n) const { return It(p - n); }
