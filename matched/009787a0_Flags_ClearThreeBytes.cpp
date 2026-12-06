// STATUS: MATCH
// Thiscall: clears three consecutive bytes at +0x232, +0x231, +0x230.
struct Flags {
  char pad_0[0x230];
  unsigned char field_230;
  unsigned char field_231;
  unsigned char field_232;
  void ClearThreeBytes();
};

// FUNCTION: 009787a0
void Flags::ClearThreeBytes() {
  field_232 = 0;
  field_231 = 0;
  field_230 = 0;
}
