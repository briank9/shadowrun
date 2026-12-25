// STATUS: MATCH (automatch: twin of 00662ca0)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to zero.
struct Obj {
  int field_0;
  void ClearDword();
};

// FUNCTION: 0098f900
void Obj::ClearDword() {
  field_0 = 0;
}
