// STATUS: MATCH (automatch: twin of 00b8bf12)
// DOES: [Core] Returns the value at +0x20 of the object.
// NAME: GetValue_20
struct Getter {
  char pad_0[0x20];
  int field_20;
  int DwordAt0x20();
};

// FUNCTION: 00bc5e80
int Getter::DwordAt0x20() {
  return field_20;
}
