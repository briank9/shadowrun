// STATUS: MATCH
// DOES: [Animation] Returns the byte at offset 0xd of the object.
// FLAGS: /Od /Gy
struct ObjBytes {
  char pad_0[0xd];
  unsigned char field_d;
  unsigned char field_e;
  unsigned char GetFieldD();
};

// FUNCTION: 004a3a40
unsigned char ObjBytes::GetFieldD() {
  return field_d;
}
