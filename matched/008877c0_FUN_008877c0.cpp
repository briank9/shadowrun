// STATUS: 72.7% partial; see log
extern int g_a_008877c0;
extern int g_b_008877c0;

struct Pair8877c0 { int a; int b; };

// FUNCTION: 008877c0
void Fn_008877c0(Pair8877c0* o) {
  o->a = g_a_008877c0;
  o->b = g_b_008877c0;
}
