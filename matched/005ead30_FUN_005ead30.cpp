// STATUS: MATCH (x?x:x on the loaded value)
// DOES: [AI] Returns whether the 32-bit value at offset 4 of the first argument equals the 32-bit value at offset 4 of the second argument.
struct P005ead30 { int a; int v4; };

// FUNCTION: 005ead30
bool F_005ead30(P005ead30* p, P005ead30* q) { int t = q->v4; t = t ? t : t; return p->v4 == t; }
