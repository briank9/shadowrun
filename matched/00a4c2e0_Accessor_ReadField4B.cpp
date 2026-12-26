// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x04 of the object; used by Anim_RemapNodeTypesRecursive and 2 more functions.
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int ReadField4B();
};

// FUNCTION: 00a4c2e0
int Accessor::ReadField4B() {
  return field_4;
}
