// STATUS: MATCH
// DOES: [Menus] Sets the number of entries of a menu list.
extern int g_sink_00427610;
static __declspec(noinline) int Callee4274b0(int a, int b, int c) {
  g_sink_00427610 = a + b + c;
  return g_sink_00427610;
}

struct W00427610 {
  int f0;
  int Fn(int p1, int p2);
};

// FUNCTION: 00427610 ?Fn@W00427610@@QAEHHH@Z
int W00427610::Fn(int p1, int p2) {
  return Callee4274b0(p1, p2, f0);
}
