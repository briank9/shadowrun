// STATUS: MATCH
// DOES: [Tech] Sets the 32-bit value at offset 0x180 of the object to 4 and sets the float at offset 0x184 of the object to zero; used by sr::Vision::HideScreenEffect.
struct Obj {
  char pad_0[0x180];
  int field_180;
  float field_184;
  void InitStateFourZero();
};

// FUNCTION: 00909910
void Obj::InitStateFourZero() {
  field_180 = 4;
  field_184 = 0.0f;
}
