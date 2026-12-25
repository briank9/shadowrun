// STATUS: MATCH (automatch: twin of 009aaca0)
// DOES: [Shared] Returns the 32-bit value at offset 0x18 of the object.
struct Get {
  char pad_0[0x18];
  int field_18;
  int FieldOffset18();
};

// FUNCTION: 005d1d40
int Get::FieldOffset18() {
  return field_18;
}
