// STATUS: MATCH
// DOES: [Containers] Removes an 8-byte array entry and moves the later ones forward.
// NAME: hkArray_EraseKeepOrder8_00b487d0
struct Pair487 { int a; int b; };
struct Arr487 {
  Pair487* data;
  int count;
  void RemoveAt(int idx);
};
// FUNCTION: 00b487d0
void Arr487::RemoveAt(int idx) {
  count = count - 1;
  if (idx < count) {
    int i = idx;
    do {
      Pair487* e = &data[i];
      e->a = e[1].a;
      e->b = e[1].b;
      i = i + 1;
    } while (i < count);
  }
}
