// FLAGS: /O2 /Gy
struct Sy { void Enter(); };
struct Src { int p; int* link; int q; Sy s; };
struct Ptr { int v; Ptr() : v(0) {} };
struct O { Src* p; Ptr v; O(Src* s); };
// FUNCTION: 00560b80
O::O(Src* s) { p = s; s->s.Enter(); v.v = *s->link; }
