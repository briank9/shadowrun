// STATUS: MATCH
// DOES: [Core] Returns whether the byte at offset 0xcfc of the object is zero.
struct Obj {
  char pad_0[0xcfc];
  char field_cfc;
  bool IsIdleFlag();
};

// FUNCTION: 00959570
bool Obj::IsIdleFlag() {
  return field_cfc == 0;
}
