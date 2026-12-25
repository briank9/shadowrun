// STATUS: MATCH (gen_clusters: H25)
// DOES: [Shared] Copies 8 bytes from the given record to the object, copies the first 32-bit value of the second argument to offset 8 of the object and returns the object.
// pair ctor `P(const K& k, const int& v) : first(k), second(v)`, K = 8 bytes with a user copy ctor (dword copies).
struct K { int a, b; K(const K& o) : a(o.a), b(o.b) {} };
struct P { K first; int second; P(const K& k, const int& v); };

// FUNCTION: 005603c0
P::P(const K& k, const int& v) : first(k), second(v) {}
