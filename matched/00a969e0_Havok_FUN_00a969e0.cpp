// STATUS: MATCH
// DOES: [Containers] Sets a bit in a list of 32-bit words.
// NAME: hkBitField_SetBit_00a969e0
template<class T> inline T J_(T x) { return x ? x : x; }
struct BitSet {
  unsigned* words;
  void SetBit(int i);
};

// FUNCTION: 00a969e0 ?SetBit@BitSet@@QAEXH@Z
void BitSet::SetBit(int i) {
  int k = J_(i >> 5);
  words[k] |= 1u << (i & 31);
}
