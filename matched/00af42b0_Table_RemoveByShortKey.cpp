// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Removes the contact point with a given number from the list of an agent.
// NAME: hkPredGskAgent3_removePoint
struct E { short a, b, c, k; };
struct T { short p; unsigned char n; };
struct Ow { char p[0xc]; T t; };
void Rm(T* t, int i);
// FUNCTION: 00af42b0
void F(int, Ow* o, short k) { T* t = &o->t; int n = t->n; E* e = (E*)t; for (int i = 0; i < n; i++) { if (e[i].k == k) { Rm(t, i); return; } } }
