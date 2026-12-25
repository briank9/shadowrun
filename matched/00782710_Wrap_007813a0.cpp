// STATUS: MATCH
// DOES: [Player] Empties the list at offset 0x1e4.
// FUNCTION: 00782710
struct Sub {
  void List_ClearAndFree_B();
};

struct Outer {
  char pad_0[0x1e4];
  Sub field_1e4;
  void Wrap_007813a0();
};

void Outer::Wrap_007813a0() {
  field_1e4.List_ClearAndFree_B();
}
