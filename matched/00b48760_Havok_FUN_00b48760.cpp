// STATUS: MATCH (automatch: twin of 00a50040)
// DOES: [Animation] Returns the value at +0x04 of the object.
// NAME: Havok_GetValue_04_00b48760
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00b48760
int Accessor::GetField4() {
  return field_4;
}
