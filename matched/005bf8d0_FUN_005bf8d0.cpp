// STATUS: MATCH (gen_clusters: I49)
// DOES: [AI] Fills the shared AI message at 0x127926c with the number 0x11 and the three given values and returns it.
// fill the global message block: s = g_s; s->f8 = b; s->f4 = 0x11; s->fc = c; s->f10 = a.
struct S { int f0; int f4; int f8; int fc; int f10; };
extern S* g_s_127926c;

// FUNCTION: 005bf8d0
void F_005bf8d0(int a, int b, int c) { S* s = g_s_127926c; s->f8 = b; s->f4 = 0x11; s->fc = c; s->f10 = a; }
