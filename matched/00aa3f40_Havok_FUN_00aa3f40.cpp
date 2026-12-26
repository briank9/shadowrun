// STATUS: MATCH (automatch: twin of 009aaca0)
// DOES: [Physics] Returns the value at +0x18 of the object.
// NAME: Havok_GetValue_18_00aa3f40
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 00aa3f40
int Get::FieldOffset18() {
  return field_18;
}
