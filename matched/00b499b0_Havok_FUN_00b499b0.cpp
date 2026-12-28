// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Constructor of a named object from a pair of object and class.
// NAME: hkNamedVariant_ctorVariant_00b499b0
struct N { int Len(); };
struct P { int a; N* n; };
struct O { int f0, f4; P p; O(int x, const P& p); };
// FUNCTION: 00b499b0
O::O(int x, const P& q) : f0(x), p(q) { f4 = p.n ? p.n->Len() : 0; }
