// STATUS: MATCH (automatch: twin of 00a50040)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object.
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00493450
int Accessor::GetField4() {
  return field_4;
}
