// STATUS: MATCH
// DOES: [Containers] Returns the distance between two iterators over 12-byte entries: the first value of the object minus that of the given one, divided by the entry size.
struct Ptr {
  int v;
  int Diff3(const Ptr* o);
};
// FUNCTION: 00504ee0
int Ptr::Diff3(const Ptr* o) {
  return (v - o->v) / 12;
}
