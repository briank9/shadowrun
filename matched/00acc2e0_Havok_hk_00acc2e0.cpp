// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells the contact listeners of a body about a new contact point.
// NAME: hkEntityCallbackUtil_fireContactPointAdded
struct Ow;
struct Ev { int a, b, c; void* o; };
struct Ls { virtual void N(Ev*); };
struct List { Ls** d; unsigned short n; void RemoveAt(int i) { --n; for (int j = i; j < n; ++j) d[j] = d[j + 1]; } };
struct Ow { char p[0x1d0]; List l; };
static __declspec(noinline) void Cl(List* l) { for (int i = l->n - 1; i >= 0; --i) { if (!l->d[i]) l->RemoveAt(i); } }
void Cl2(List* l) { Cl(l); }
// FUNCTION: 00acc2e0
void F(Ow* o, Ev* e) { List& l = o->l; e->o = o; for (int i = l.n - 1; i >= 0; --i) { if (l.d[i]) l.d[i]->N(e); } Cl(&l); }
