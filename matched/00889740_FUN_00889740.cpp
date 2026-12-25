// STATUS: MATCH
// DOES: [Core] Returns the difference between the given value and the 32-bit value at offset 0x15c of the object.
// S889_Sub_00889740: returns x - field at +0x15c.
struct S889 {
  char pad_0[0x15c];
  int field;
  int Sub(int x);
};

// FUNCTION: 00889740
int S889::Sub(int x) {
  return x - field;
}
