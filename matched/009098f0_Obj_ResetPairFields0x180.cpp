// STATUS: MATCH
// DOES: [Tech] Sets the values at offsets 0x180 and 0x184 of the object to zero; used by sr::Vision::ShowScreenEffect.
struct Obj {
  char pad_0[0x180];
  int field_180;
  float field_184;
  void ResetPairFields0x180();
};

// FUNCTION: 009098f0
void Obj::ResetPairFields0x180() {
  field_180 = 0;
  field_184 = 0.0f;
}
