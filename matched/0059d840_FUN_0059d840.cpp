// STATUS: MATCH (automatch: twin of 005851c0)
// DOES: [Shared] Returns the 32-bit value at offset 8 of the object.
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 0059d840
int Get::Field0x08() {
  return field_8;
}
