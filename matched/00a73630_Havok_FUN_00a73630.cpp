// STATUS: MATCH (automatch: twin of 005851c0)
// DOES: [Physics] Returns the value at +0x08 of the object.
// NAME: Havok_GetValue_08_00a73630
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 00a73630
int Get::Field0x08() {
  return field_8;
}
