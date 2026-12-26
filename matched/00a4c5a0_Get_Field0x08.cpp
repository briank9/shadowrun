// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x08 of the object; used by hkClassMember::getSizeInBytes and 13 more functions.
struct Get {
  char pad_0[0x8];
  int field_8;
  int Field0x08();
};

// FUNCTION: 00a4c5a0
int Get::Field0x08() {
  return field_8;
}
