// STATUS: MATCH
struct T {
  void M(int a);
};
// FUNCTION: 00419dd0
void FUN_00419dd0(T* p, int x) {
  if (p) p->M(x);
}
