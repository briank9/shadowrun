// STATUS: MATCH (automatch: twin of 005851c0)
// DOES: [Audio] Returns the value at +0x08 of the object.
// NAME: Wwise_GetValue_08_009c83b0
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 009c83b0
int Get::Field0x08() {
  return field_8;
}
