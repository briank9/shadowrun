// STATUS: MATCH
// DOES: [Core] Returns the difference between the given value and the 32-bit value at offset 0x3d0 of the object.
// S889_Sub_00889850: returns x - field at +0x3d0.
struct S889 {
  char pad_0[0x3d0];
  int field;
  int Sub(int x);
};

// FUNCTION: 00889850
int S889::Sub(int x) {
  return x - field;
}
