// STATUS: MATCH (returns the dst pointer)
// DOES: [Containers] Copies a range of 16-byte entries backwards, last to first, to a place that ends at the given address, and returns the start of the copy.
struct E16 { double d; float f; char pad[4]; };
// FUNCTION: 007ac690
E16* CopyBack_007ac690(E16* first, E16* last, E16* dest) {
  while (first != last) { last--; dest--; dest->d = last->d; dest->f = last->f; }
  return dest;
}
