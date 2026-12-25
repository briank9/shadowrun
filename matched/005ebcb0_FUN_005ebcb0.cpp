// STATUS: MATCH (x?x:x on the loaded value)
// DOES: [AI] Returns whether the 32-bit value at offset 4 of the first argument differs from the 32-bit value at offset 4 of the second argument.
struct P005ebcb0 { int a; int v4; };

// FUNCTION: 005ebcb0
bool F_005ebcb0(P005ebcb0* p, P005ebcb0* q) { int t = q->v4; t = t ? t : t; return p->v4 != t; }
