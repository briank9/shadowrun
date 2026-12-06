// STATUS: MATCH
// FLAGS: /Od /Gy
struct ObjBytes {
  char pad_0[0xe];
  unsigned char field_e;
  unsigned char GetFieldE();
};

// FUNCTION: 004a3aa0
unsigned char ObjBytes::GetFieldE() {
  return field_e;
}
