// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x04 of the object; used by Iter_FindMatchingString and 5 more functions.
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int ReadField4();
};

// FUNCTION: 00a4c2d0
int Accessor::ReadField4() {
  return field_4;
}
