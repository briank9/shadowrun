// FLAGS: /O2 /Gy
struct N { int Len(); };
struct P { int a; N* n; };
struct O { int f0, f4; P p; O(int x, const P& p); };
// FUNCTION: 00b499b0
O::O(int x, const P& q) : f0(x), p(q) { f4 = p.n ? p.n->Len() : 0; }
