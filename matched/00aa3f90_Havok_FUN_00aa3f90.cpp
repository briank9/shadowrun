// STATUS: MATCH (automatch: twin of 00b8bf12)
// DOES: [Physics] Returns the value at +0x20 of the object.
// NAME: Havok_GetValue_20_00aa3f90
struct Getter {
  char pad_0[0x20];
  int field_20;
  int DwordAt0x20();
};

// FUNCTION: 00aa3f90
int Getter::DwordAt0x20() {
  return field_20;
}
