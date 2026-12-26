// STATUS: MATCH (automatch: twin of 00b658f0)
// DOES: [UI] Returns the value at +0x0c of the object.
// NAME: Xui_GetValue_0c_00ba3543
struct Get {
  char pad_0[0xc];
  int field_c;
  int Value0xC();
};

// FUNCTION: 00ba3543
int Get::Value0xC() {
  return field_c;
}
