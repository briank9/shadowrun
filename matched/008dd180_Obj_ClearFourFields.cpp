// STATUS: MATCH
// DOES: [Magic] Sets the 32-bit values at offsets 0x314, 0x31c, 0x318 and 0x320 of the object to zero.
struct Obj {
  char pad_0[0x314];
  int field_314;
  int field_318;
  int field_31c;
  int field_320;
  void ClearFourFields();
};

// FUNCTION: 008dd180
void Obj::ClearFourFields() {
  field_314 = 0;
  field_31c = 0;
  field_318 = 0;
  field_320 = 0;
}
