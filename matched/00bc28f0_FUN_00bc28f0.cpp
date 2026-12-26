// STATUS: MATCH (automatch: twin of 00a50040)
// DOES: [Core] Returns the value at +0x04 of the object.
// NAME: GetValue_04_00bc28f0
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00bc28f0
int Accessor::GetField4() {
  return field_4;
}
