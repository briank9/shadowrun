// STATUS: MATCH
// DOES: [Network] Returns the byte at offset 0xaf8 of the object.
struct Obj_af8 {
  char pad_0[0xaf8];
  unsigned char field_af8;
  unsigned char GetFlagAF8();
};

// FUNCTION: 0063d190
unsigned char Obj_af8::GetFlagAF8() {
  return field_af8;
}
