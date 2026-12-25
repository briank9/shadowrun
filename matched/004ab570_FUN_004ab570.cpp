// STATUS: MATCH
// DOES: [Animation] Returns the 32-bit value at offset 0x18 of the object.
// FLAGS: /Od /Gy
struct ObjField18 {
  char pad_0[0x18];
  int field_18;
  int GetField18();
};

// FUNCTION: 004ab570
int ObjField18::GetField18() {
  return field_18;
}
