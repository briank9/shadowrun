// STATUS: MATCH
// DOES: [Core] Sets the 32-bit value at offset 0x2d0 of the object to -1 and sets the 32-bit values at offsets 0x2d8 and 0x2dc of the object to zero.
struct S79f740 {
  char pad0[0x2d0];
  int a;
  int pad1;
  int b;
  int c;
  void Reset();
};

// FUNCTION: 0079f740
void S79f740::Reset() {
  a = -1;
  b = 0;
  c = 0;
}
