// STATUS: MATCH
// FUNCTION: 008226d0
struct Flags {
  char pad_0[0x20];
  int bits;
  bool TestMask(int mask);
};

bool Flags::TestMask(int mask) {
  return (bits & mask) != 0;
}
