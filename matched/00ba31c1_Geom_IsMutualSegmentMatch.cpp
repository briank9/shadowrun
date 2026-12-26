// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns whether two corners of an outline can be joined by a line that stays inside it.
// NAME: XuiGeom_IsDiagonal
struct G {
  bool Cmp(void* a, void* b);
  bool Adj(void* a, void* b);
  int Mutual(void* a, void* b);
};
// FUNCTION: 00ba31c1
int G::Mutual(void* a, void* b) {
  if (Cmp(a, b) && Cmp(b, a) && Adj(a, b)) return 1;
  return 0;
}


