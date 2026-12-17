// STATUS: MATCH
struct Pair8_50b000 {
  unsigned short w;
  unsigned int d;
  Pair8_50b000* Set(const unsigned short* a, const unsigned int* b);
};
// FUNCTION: 0050b000
Pair8_50b000* Pair8_50b000::Set(const unsigned short* a, const unsigned int* b) {
  w = *a;
  d = *b;
  return this;
}
