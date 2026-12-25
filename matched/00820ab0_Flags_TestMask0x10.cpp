// STATUS: MATCH
// DOES: [Core] Returns whether one of the given bits is set in the value at offset 0x10.
// FUNCTION: 00820ab0
struct Flags {
  char pad_0[0x10];
  int bits;
  bool TestMask(int mask);
};

bool Flags::TestMask(int mask) {
  return (bits & mask) != 0;
}
