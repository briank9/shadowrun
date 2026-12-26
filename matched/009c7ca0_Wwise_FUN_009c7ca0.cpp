// STATUS: MATCH (automatch: twin of 009aaca0)
// DOES: [Audio] Returns the value at +0x18 of the object.
// NAME: Wwise_GetValue_18
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 009c7ca0
int Get::FieldOffset18() {
  return field_18;
}
