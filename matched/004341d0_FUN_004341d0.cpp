// STATUS: MATCH
// DOES: [Menus] Sets the text of a list entry.
extern int g_sink_004341d0;
static __declspec(noinline) int Callee4340f0(int a, int b, int c) {
  g_sink_004341d0 = a + b + c;
  return g_sink_004341d0;
}

struct W004341d0 {
  int f0;
  int Fn(int p1, int p2);
};

// FUNCTION: 004341d0 ?Fn@W004341d0@@QAEHHH@Z
int W004341d0::Fn(int p1, int p2) {
  return Callee4340f0(p1, p2, f0);
}
