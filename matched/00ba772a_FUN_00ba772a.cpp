// STATUS: MATCH (automatch: twin of 009aaca0)
// DOES: [UI] Returns the value at +0x18 of the object.
// NAME: Xui_GetValue_18
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 00ba772a
int Get::FieldOffset18() {
  return field_18;
}
