// STATUS: MATCH (automatch: twin of 006f4f80)
// DOES: [Core] Returns the value at +0x28 of the object.
// NAME: GetValue_28
struct Obj {
  char pad_0[0x28];
  int field_28;
  int GetField28();
};

// FUNCTION: 00bc5e90
int Obj::GetField28() {
  return field_28;
}
