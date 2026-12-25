// STATUS: MATCH
// DOES: [Player] Empties the list at offset 0x1f0.
// FUNCTION: 00782720
struct Sub {
  void Wrap_FatalFreeE();
};

struct Outer {
  char pad_0[0x1f0];
  Sub field_1f0;
  void Wrap_Call007813E0();
};

void Outer::Wrap_Call007813E0() {
  field_1f0.Wrap_FatalFreeE();
}
