// STATUS: MATCH (gen_clusters: I49)
// DOES: [AI] Fills the shared AI message at 0x1279270 with the number 0xb and the three given values and returns it.
// fill the global message block: s = g_s; s->f8 = b; s->f4 = 0xb; s->fc = c; s->f10 = a.
struct S { int f0; int f4; int f8; int fc; int f10; };
extern S* g_s_1279270;

// FUNCTION: 005c7670
void F_005c7670(int a, int b, int c) { S* s = g_s_1279270; s->f8 = b; s->f4 = 0xb; s->fc = c; s->f10 = a; }
