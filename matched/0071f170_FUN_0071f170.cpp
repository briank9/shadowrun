// STATUS: MATCH (gen_clusters: H11)
// DOES: [AI] Fills the shared AI message at 0x1279278 with the number 9 and the three given values, the first as 16 bits, and returns it.
// fill the global message block: s = g_s; s->id = 9; s->a = b; s->b = c; s->w = a (short).
struct S { int f0; int f4; int f8; int fc; short f10; };
extern S* g_s;

// FUNCTION: 0071f170
void F_0071f170(short a, int b, int c) { S* s = g_s; s->f4 = 9; s->f8 = b; s->fc = c; s->f10 = a; }
