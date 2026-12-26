// STATUS: MATCH (automatch: twin of 006782f0)
// DOES: [Physics] Returns the value at +0x68 of the object.
// NAME: Havok_GetValue_68
struct Get {
  char pad_0[0x68];
  int field_68;
  int Field68();
};

// FUNCTION: 00aa3f80
int Get::Field68() {
  return field_68;
}
