// STATUS: MATCH (automatch: twin of 00b59020)
// DOES: [Shared] Returns the 32-bit value at offset 0x30 of the object.
struct Get {
  char pad_0[0x30];
  int field_30;
  int Field30();
};

// FUNCTION: 004031c0
int Get::Field30() {
  return field_30;
}
