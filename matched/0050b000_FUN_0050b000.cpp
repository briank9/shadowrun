// STATUS: MATCH
// DOES: [AI] Copies the first 16-bit value of the given record to offset 0 of the object, copies the first 32-bit value of the second argument to offset 4 of the object and returns the object.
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
