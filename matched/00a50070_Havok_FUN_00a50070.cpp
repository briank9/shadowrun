// STATUS: MATCH (automatch: twin of 005851c0)
// DOES: [Reflection] Returns the value at +0x08 of the object.
// NAME: Havok_GetValue_08_00a50070
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 00a50070
int Get::Field0x08() {
  return field_8;
}
