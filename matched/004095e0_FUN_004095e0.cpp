// STATUS: MATCH (automatch: twin of 006782f0)
// DOES: [Shared] Returns the 32-bit value at offset 0x68 of the object.
struct Get {
  char pad_0[0x68];
  int field_68;
  int Field68();
};

// FUNCTION: 004095e0
int Get::Field68() {
  return field_68;
}
