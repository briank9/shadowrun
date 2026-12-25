// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 4 of the object.
// FLAGS: /Od /Gy
struct ObjField4 {
  char pad_0[0x4];
  int field_4;
  int GetField4();
};

// FUNCTION: 004ab5b0
int ObjField4::GetField4() {
  return field_4;
}
