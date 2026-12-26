// STATUS: MATCH (automatch: twin of 009aaca0)
// DOES: [Animation] Returns the value at +0x18 of the object.
// NAME: Havok_GetValue_18_00b46d50
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 00b46d50
int Get::FieldOffset18() {
  return field_18;
}
