// STATUS: MATCH (returns the dst pointer)
struct E16 { double d; float f; char pad[4]; };
// FUNCTION: 007ac690
E16* CopyBack_007ac690(E16* first, E16* last, E16* dest) {
  while (first != last) { last--; dest--; dest->d = last->d; dest->f = last->f; }
  return dest;
}
