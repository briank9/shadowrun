// STATUS: MATCH (automatch: twin of 00b658f0)
// DOES: [Audio] Returns the value at +0x0c of the object.
// NAME: Wwise_GetValue_0c_00994970
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 00994970
int Get::Value0xC() {
  return field_c;
}
