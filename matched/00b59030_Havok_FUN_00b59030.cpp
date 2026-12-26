// STATUS: MATCH (automatch: twin of 00b59020)
// DOES: [Physics] Returns the value at +0x30 of the object.
// NAME: Havok_GetValue_30_00b59030
struct Get {
  char pad_0[0x30];
  int field_30;
  int Field30();
};

// FUNCTION: 00b59030
int Get::Field30() {
  return field_30;
}
