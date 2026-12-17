// STATUS: MATCH (gen_clusters: H25)
// pair ctor `P(const K& k, const int& v) : first(k), second(v)`, K = 8 bytes with a user copy ctor (dword copies).
struct K { int a, b; K(const K& o) : a(o.a), b(o.b) {} };
struct P { K first; int second; P(const K& k, const int& v); };

// FUNCTION: 00618830
P::P(const K& k, const int& v) : first(k), second(v) {}
