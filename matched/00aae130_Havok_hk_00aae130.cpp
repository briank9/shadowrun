// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells all listeners of a phantom that a body has come near it or left it.
// NAME: hkPhantom_fireOverlapListeners
struct Ls { virtual void a(); virtual void N(void*); };
struct List { Ls** d; int n; Ls*& operator[](int i) { return d[i]; } };
struct Cx { void* s; void* a; bool b; };
struct O { char p[0x58]; List l; void F(void* a, bool b); };
// FUNCTION: 00aae130
void O::F(void* a, bool b) { int i = l.n - 1; Cx c; c.a = a; c.s = this; c.b = b; for (; i >= 0; --i) { if (l[i]) l[i]->N(&c); } }
