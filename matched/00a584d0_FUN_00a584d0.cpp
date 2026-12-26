// STATUS: MATCH
// DOES: [Physics] Works out a number of indices from a number of triangles and the kind of list: 3 for each, n + 2 for strips, 2n + 1 for kind 2.
// NAME: TriangleIndexSizeA_00a584d0
// FUNCTION: 00a584d0 ?Pick9@@YAHHH@Z
static int Pick9(int v, int sel) {
  switch (sel) { case 1: return v + 2; case 2: return 2 * v + 1; }
  return 3 * v;
}
int Use9(int a, int b) { return Pick9(a, b) + Pick9(b, a); }
