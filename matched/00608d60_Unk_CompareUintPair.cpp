// STATUS: MATCH
struct UintPairHolder {
  unsigned bits;
  unsigned Get(int p, unsigned* a, unsigned* b);
};

// FUNCTION: 00608d60
unsigned UintPairHolder::Get(int p, unsigned* a, unsigned* b) {
  unsigned sh = p * 4;
  unsigned v = ((0xf << sh) & bits) >> sh;
  if (a != 0) {
    *a = (v >> 2) & 1;
  }
  if (b != 0) {
    *b = (v >> 3) & 1;
  }
  return v & 3;
}
