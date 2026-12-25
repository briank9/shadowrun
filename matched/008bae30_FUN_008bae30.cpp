// STATUS: MATCH (automatch: twin of 008bb5e0)
// DOES: [Containers] Fills a range of 16-byte entries with copies of one value.
// FUNCTION: 008bae30
struct Pair {
  double d;
  int i;
  int pad_c;
};

void FUN_008bae30(Pair* first, Pair* last, Pair* src) {
  for (; first != last; first = first + 1) {
    first->d = src->d;
    first->i = src->i;
  }
}
