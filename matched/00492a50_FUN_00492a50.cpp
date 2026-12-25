// STATUS: MATCH
// DOES: [Files] Returns the difference between the 32-bit value at offset 4 of the object and the 32-bit value at offset 4 of the given record.
struct Pt2 {
  int a;
  int b;
  int Diff(Pt2* o);
};
// FUNCTION: 00492a50
int Pt2::Diff(Pt2* o) {
  int ob = *(volatile int*)&o->b; return b - ob;
}
