// STATUS: MATCH
// DOES: [AI] Returns the 32-bit value at offset 0x1d0 of the object.
struct Obj_1d0 {
  char pad_0[0x1d0];
  int field_1d0;
  int GetField0x1D0();
};

// FUNCTION: 005bdcd0
int Obj_1d0::GetField0x1D0() {
  return field_1d0;
}
