// STATUS: MATCH
struct Pt2 {
  int a;
  int b;
  int Diff(Pt2* o);
};
// FUNCTION: 00492a50
int Pt2::Diff(Pt2* o) {
  int ob = *(volatile int*)&o->b; return b - ob;
}
