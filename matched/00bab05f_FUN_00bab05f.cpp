// STATUS: MATCH (automatch: twin of 00b658f0)
// DOES: [Image] Returns the value at +0x0c of the object.
// NAME: GetValue_0c
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 00bab05f
int Get::Value0xC() {
  return field_c;
}
