// STATUS: MATCH (gen_clusters: H11)
// fill the global message block: s = g_s; s->id = 0x1d; s->a = b; s->b = c; s->w = a (short).
struct S { int f0; int f4; int f8; int fc; short f10; };
extern S* g_s;

// FUNCTION: 0086a730
void F_0086a730(short a, int b, int c) { S* s = g_s; s->f4 = 0x1d; s->f8 = b; s->fc = c; s->f10 = a; }
