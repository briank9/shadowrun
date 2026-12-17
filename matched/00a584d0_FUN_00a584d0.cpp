// STATUS: MATCH
// FUNCTION: 00a584d0 ?Pick9@@YAHHH@Z
static int Pick9(int v, int sel) {
  switch (sel) { case 1: return v + 2; case 2: return 2 * v + 1; }
  return 3 * v;
}
int Use9(int a, int b) { return Pick9(a, b) + Pick9(b, a); }
