// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells the contact listeners of the world about a new contact point.
// NAME: hkWorldCallbackUtil_fireContactPointAdded
struct Ow;
struct Ev { int a, b, c; void* o; };
struct Ls { virtual void N(Ev*); };
struct List { Ls** d; int n; void RemoveAt(int i) { --n; for (int j = i; j < n; ++j) d[j] = d[j + 1]; } };
struct Ow { char p[0x178]; List l; };
static __declspec(noinline) void Cl(List* l) { for (int i = l->n - 1; i >= 0; --i) { if (!l->d[i]) l->RemoveAt(i); } }
void Cl2(List* l) { Cl(l); }
// FUNCTION: 00acc820
void F(Ow* o, Ev* e) { List& l = o->l; e->o = 0; for (int i = l.n - 1; i >= 0; --i) { if (l.d[i]) l.d[i]->N(e); } Cl(&l); }
