// STATUS: MATCH (automatch: twin of 00a50040)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object.
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 008df5c0
int Accessor::GetField4() {
  return field_4;
}
