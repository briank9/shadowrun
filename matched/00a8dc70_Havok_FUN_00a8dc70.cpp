// STATUS: MATCH
// DOES: [Containers] Removes a 12-byte array entry and moves the later ones forward.
// NAME: hkArray_EraseKeepOrder12_00a8dc70
struct Elem12 { int a, b, c; };
struct Arr12 {
  Elem12* data;
  int count;
  // FUNCTION: 00a8dc70
  void __thiscall RemoveAt(int idx);
};
void Arr12::RemoveAt(int idx) {
  count--;
  for (int i = idx; i < count; i++) {
    Elem12* d = &data[i];
    const Elem12* s = &data[i + 1];
    d->a = s->a;
    d->b = s->b;
    d->c = s->c;
  }
}
