// STATUS: MATCH
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: hkArray_RemoveAtSwap
// FUNCTION: 00abeff0
struct Ent {
  int a;
  int b;
};

struct Ring {
  Ent* items;
  int count;
  void RemoveSwapLast(int idx);
};

void Ring::RemoveSwapLast(int idx) {
  --count;
  items[idx] = items[count];
}
