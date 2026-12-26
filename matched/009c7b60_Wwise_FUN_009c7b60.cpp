// STATUS: MATCH (automatch: twin of 00a50040)
// DOES: [Audio] Returns the value at +0x04 of the object.
// NAME: Wwise_GetValue_04_009c7b60
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 009c7b60
int Accessor::GetField4() {
  return field_4;
}
