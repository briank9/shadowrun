// STATUS: MATCH
// DOES: [Containers] Returns whether a ring buffer is full: both places are the same and it is not marked as empty.
struct Pair8 {
  char pad_0[4];
  bool done;
  int a;
  int b;
  int Same();
};

// FUNCTION: 00654ee0
int Pair8::Same() {
  if (!done) { if (a == b) return 1; }
  return 0;
}
