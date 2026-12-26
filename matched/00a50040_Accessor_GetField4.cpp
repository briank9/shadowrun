// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x04 of the object; used by hkClass::writeBinary and 20 more functions.
struct Accessor {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 00a50040
int Accessor::GetField4() {
  return field_4;
}
