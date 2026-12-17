// STATUS: MATCH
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
