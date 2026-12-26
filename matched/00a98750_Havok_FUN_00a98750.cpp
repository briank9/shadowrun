// STATUS: MATCH (automatch: twin of 00a50040)
// DOES: [Reflection] Returns the value at +0x04 of the object.
// NAME: Havok_GetValue_04_00a98750
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00a98750
int Accessor::GetField4() {
  return field_4;
}
