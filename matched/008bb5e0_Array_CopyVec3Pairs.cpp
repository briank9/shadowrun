// STATUS: MATCH
// DOES: [Core] Fills a range of 16-byte entries with copies of a wide number and a whole number.
// NAME: Record16_CopyValueRange_008bb5e0
// FUNCTION: 008bb5e0
struct Pair {
  double d;
  int i;
  int pad_c;
};

void Array_CopyVec3Pairs(Pair* first, Pair* last, Pair* src) {
  for (; first != last; first = first + 1) {
    first->d = src->d;
    first->i = src->i;
  }
}
