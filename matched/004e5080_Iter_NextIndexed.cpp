// STATUS: MATCH
// DOES: [Audio] Goes on to the next sound of a list and returns it, or zero at the end.
// Iter_NextIndexed: returns items[pos] and advances pos while pos < count, else returns 0.
struct Iter {
  char pad_0[0x14];
  int count;
  int* items;
  int pos;
  int NextIndexed();
};

// FUNCTION: 004e5080
int Iter::NextIndexed() {
  int p = pos;
  if (p < count) {
    int v = items[p];
    pos = p + 1;
    return v;
  }
  return 0;
}
