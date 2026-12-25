// STATUS: MATCH
// DOES: [Containers] Returns the distance between two iterators over 12-byte entries: the first value of the object minus that of the given one, divided by the entry size.
struct Item3 {
  int v0;
  int Diff3(Item3* o);
};

// FUNCTION: 00838190
int Item3::Diff3(Item3* o) {
  return (v0 - o->v0) / 12;
}
