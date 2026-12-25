// STATUS: MATCH (automatch: twin of 006f4f80)
// DOES: [Shared] Returns the 32-bit value at offset 0x28 of the object.
struct Obj {
  char pad_0[0x28];
  int field_28;
  int GetField28();
};

// FUNCTION: 00736660
int Obj::GetField28() {
  return field_28;
}
