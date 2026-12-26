// STATUS: MATCH (automatch: twin of 00b658f0)
// DOES: [Audio] Returns the value at +0x0c of the object.
// NAME: Wwise_GetValue_0c_009cc680
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 009cc680
int Get::Value0xC() {
  return field_c;
}
