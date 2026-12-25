// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 0x44 of the object.
// FLAGS: /Od /Gy
struct ObjField44 {
  char pad_0[0x44];
  int field_44;
  int GetField44();
};

// FUNCTION: 004a4640
int ObjField44::GetField44() {
  return field_44;
}
