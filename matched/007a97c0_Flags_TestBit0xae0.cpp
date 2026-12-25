// STATUS: MATCH
// DOES: [Player] Returns whether the bit with the given number is set in the value at offset 0xae0.
// Flags_TestBit0xae0: bool test of bit (param) in mask field +0xae0
struct Flags {
  char pad_0[0xae0];
  unsigned field;
  bool Flags_TestBit0xae0(unsigned bit);
};

// FUNCTION: 007a97c0
bool Flags::Flags_TestBit0xae0(unsigned bit) {
  return (field & (1u << bit)) != 0;
}
