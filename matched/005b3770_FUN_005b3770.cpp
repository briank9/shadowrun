// STATUS: MATCH (gen_clusters: H54)
// iterator `It operator-(int n) const { return It(p - n); }` (user copy ctor -> hidden return pointer).
struct It { int* p; It(int* q) : p(q) {} It(const It& o) : p(o.p) {} It operator-(int n) const; };

// FUNCTION: 005b3770
It It::operator-(int n) const { return It(p - n); }
