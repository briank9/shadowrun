// STATUS: MATCH (automatch: twin of 006f4f80)
// DOES: [Physics] Returns the value at +0x28 of the object.
// NAME: Havok_GetValue_28
struct Obj {
  char pad_0[0x28];
  int field_28;
  int GetField28();
};

// FUNCTION: 00ad4a60
int Obj::GetField28() {
  return field_28;
}
