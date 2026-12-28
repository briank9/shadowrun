// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells all listeners that the bodies have been moved by a step.
// NAME: hkWorldCallbackUtil_firePostIntegrateCallback
struct Ow;
struct Ev { int a, b, c; void* o; };
struct Ls { virtual void q0(); virtual void N(Ow*, int); };
struct List { Ls** d; int n; void RemoveAt(int i) { --n; for (int j = i; j < n; ++j) d[j] = d[j + 1]; } };
struct Ow { char p[0x148]; List l; };
static __declspec(noinline) void Cl(List* l) { for (int i = l->n - 1; i >= 0; --i) { if (!l->d[i]) l->RemoveAt(i); } }
void Cl2(List* l) { Cl(l); }
// FUNCTION: 00accba0
void F(Ow* o, int e) { List& l = o->l; for (int i = l.n - 1; i >= 0; --i) { if (l.d[i]) l.d[i]->N(o, e); } Cl(&l); }
