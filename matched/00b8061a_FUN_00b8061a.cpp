// STATUS: MATCH (automatch: twin of 005851c0)
// DOES: [UI] Returns the value at +0x08 of the object.
// NAME: Xui_GetValue_08_00b8061a
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 00b8061a
int Get::Field0x08() {
  return field_8;
}
