// STATUS: MATCH (gen_clusters: I49)
// DOES: [AI] Fills the shared AI message at 0x1279270 with the number 7 and the three given values and returns it.
// fill the global message block: s = g_s; s->f8 = b; s->f4 = 7; s->fc = c; s->f10 = a.
struct S { int f0; int f4; int f8; int fc; int f10; };
extern S* g_s_1279270;

// FUNCTION: 005bf8a0
void F_005bf8a0(int a, int b, int c) { S* s = g_s_1279270; s->f8 = b; s->f4 = 7; s->fc = c; s->f10 = a; }
