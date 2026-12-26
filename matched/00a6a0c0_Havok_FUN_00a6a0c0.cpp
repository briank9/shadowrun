// STATUS: MATCH (hkBool returned via hidden pointer)
// DOES: [Containers] Tests a bit in a list of words that hold 31 bits each.
// NAME: BitField31_Test_00a6a0c0
struct hkBool { char b; hkBool(bool x) { b = x; } };
struct BitSet { unsigned int base; unsigned int words[1]; };
// FUNCTION: 00a6a0c0
hkBool __stdcall Havok_BitTest(BitSet* p, unsigned int x) {
  unsigned int q = x / 31;
  unsigned int r = x % 31;
  unsigned int bit = 1u << r;
  return (p->words[p->base + q] & bit) != 0;
}
