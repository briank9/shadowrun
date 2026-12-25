// STATUS: MATCH
// DOES: [Network] Returns the 32-bit value at offset 0xe28 of the object.
struct Obj_e28 {
  char pad_0[0xe28];
  int field_e28;
  int GetDwordAt0xE28();
};

// FUNCTION: 0063d490
int Obj_e28::GetDwordAt0xE28() {
  return field_e28;
}
