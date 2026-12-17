// STATUS: MATCH
// Havok: k==0 -> this+8, k==1 -> this, else this+2.
struct Sel_b1ebb0 {
  char* Pick(int k);
};
// FUNCTION: 00b1ebb0
char* Sel_b1ebb0::Pick(int k) {
  char* r = (char*)this;
  if (k == 0) return r + 8;
  if (k == 1) return r;
  return r + 2;
}
