// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x08 of the object; used by hkClass::writeBinary and 29 more functions.
struct Accessor {
  char pad_0[0x8];
  int field_8;
  int GetField8();
};

// FUNCTION: 00a50050
int Accessor::GetField8() {
  return field_8;
}
