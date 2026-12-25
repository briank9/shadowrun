// STATUS: MATCH
// DOES: [Menus] Removes entries from a menu list.
extern int g_sink_004341b0;
static __declspec(noinline) int Callee4340c0(int a, int b, int c) {
  g_sink_004341b0 = a + b + c;
  return g_sink_004341b0;
}

struct W004341b0 {
  int f0;
  int Fn(int p1, int p2);
};

// FUNCTION: 004341b0 ?Fn@W004341b0@@QAEHHH@Z
int W004341b0::Fn(int p1, int p2) {
  return Callee4340c0(p1, p2, f0);
}
