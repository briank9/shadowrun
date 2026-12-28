// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells all listeners that the simulation has reached the end of the frame.
// NAME: hkWorldCallbackUtil_firePostSimulationCallback
struct Ow;
struct Ev { int a, b, c; void* o; };
struct Ls { virtual void q0(); virtual void N(Ow*); };
struct List { Ls** d; int n; void RemoveAt(int i) { --n; for (int j = i; j < n; ++j) d[j] = d[j + 1]; } };
struct Ow { char p[0x13c]; List l; };
static __declspec(noinline) void Cl(List* l) { for (int i = l->n - 1; i >= 0; --i) { if (!l->d[i]) l->RemoveAt(i); } }
void Cl2(List* l) { Cl(l); }
// FUNCTION: 00accb50
void F(Ow* o) { List& l = o->l; for (int i = l.n - 1; i >= 0; --i) { if (l.d[i]) l.d[i]->N(o); } Cl(&l); }
