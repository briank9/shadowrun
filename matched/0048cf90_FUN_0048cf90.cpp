// STATUS: MATCH
// NAME: TextPairArray_Assign
// DOES: [Containers] Copies an array of 8-byte pairs into another one.
struct PairCount { int a; int n; };
struct Obj48 {
  int F48cf20(int a, int n);
  int G48ca40(PairCount* p);
  int FUN_0048cf90(PairCount* p);
};
// FUNCTION: 0048cf90
int Obj48::FUN_0048cf90(PairCount* p) {
  int n = p->n;
  if (n > 0) return F48cf20(p->a, n);
  return G48ca40(0);
}
