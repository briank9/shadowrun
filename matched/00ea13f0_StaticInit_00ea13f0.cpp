// STATUS: MATCH
// DOES: [Startup] Fills the 12 rows of the network table at 019599a8 with the standard numbers 30, 50, 30 and 50, from which the urgency of updates is worked out.
// NAME: NetUpdatePriorities_Init
struct Ent12 { int a; int b; int c; int d; };
extern char g_ent12_tab[];
// FUNCTION: 00ea13f0
void StaticInit_00ea13f0() {
  Ent12* p = (Ent12*)(g_ent12_tab + 4);
  for (int i = 11; i >= 0; --i) {
    p->a = 30; p->c = 30; p->b = 50; p->d = 50;
    ++p;
  }
}
