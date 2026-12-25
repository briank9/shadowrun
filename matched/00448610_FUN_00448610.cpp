// STATUS: MATCH
// DOES: [Containers] Copies a range of 24-byte entries, first to last, to another place and returns the end of the copy; used by Record24Array_EraseRange.
struct Rec24_448610 {
  int a, b, c, d, e;
  char f;
};
// FUNCTION: 00448610
Rec24_448610* Records_CopyRange24_448610(Rec24_448610* first, Rec24_448610* last, Rec24_448610* dest) {
  for (; first != last; ++first, ++dest) {
    dest->a = first->a;
    dest->b = first->b;
    dest->c = first->c;
    dest->d = first->d;
    dest->e = first->e;
    dest->f = first->f;
  }
  return dest;
}
