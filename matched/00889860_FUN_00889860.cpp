// STATUS: MATCH
// S889_Sub_00889860: returns x - field at +0x3e8.
struct S889 {
  char pad_0[0x3e8];
  int field;
  int Sub(int x);
};

// FUNCTION: 00889860
int S889::Sub(int x) {
  return x - field;
}
