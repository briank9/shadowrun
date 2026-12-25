// STATUS: MATCH
// DOES: [Player] Returns whether the bit with the given number is set in the value at offset 0x9ac.
// Flags_TestBit0x9ac: bool test of bit (param) in mask field +0x9ac
struct Flags {
  char pad_0[0x9ac];
  unsigned field;
  bool Flags_TestBit0x9ac(unsigned bit);
};

// FUNCTION: 007a9780
bool Flags::Flags_TestBit0x9ac(unsigned bit) {
  return (field & (1u << bit)) != 0;
}
