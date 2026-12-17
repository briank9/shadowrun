// STATUS: MATCH (gen_clusters: I30)
// `It V::At(int i) { return It(first + i); }` for 12-byte elements (4-byte iterator, user copy ctor, hidden pointer).
struct E { int a, b, c; };
struct It { E* p; It(E* q) : p(q) {} It(const It& o) : p(o.p) {} };
struct Vec { E* first; It At(int i); };

// FUNCTION: 00838bc0
It Vec::At(int i) { return It(first + i); }
