// STATUS: MATCH (automatch: twin of 00b658f0)
// DOES: [Physics] Returns the value at +0x0c of the object.
// NAME: Havok_GetValue_0c_00ab8ee0
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 00ab8ee0
int Get::Value0xC() {
  return field_c;
}
