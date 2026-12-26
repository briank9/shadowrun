// STATUS: MATCH
// DOES: [Core] Returns the value at +0x08 of the object; used by hkObjectCopier::saveExtras and 2 more functions.
struct Accessor {
  char pad_0[0x8];
  int field_8;
  int GetField8B();
};

// FUNCTION: 00a50cd0
int Accessor::GetField8B() {
  return field_8;
}
