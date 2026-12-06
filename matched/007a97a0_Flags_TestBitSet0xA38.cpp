// STATUS: MATCH
// Flags_TestBitSet0xA38: bool test of bit (param) in mask field +0xa38
struct Flags {
  char pad_0[0xa38];
  unsigned field;
  bool Flags_TestBitSet0xA38(unsigned bit);
};

// FUNCTION: 007a97a0
bool Flags::Flags_TestBitSet0xA38(unsigned bit) {
  return (field & (1u << bit)) != 0;
}
