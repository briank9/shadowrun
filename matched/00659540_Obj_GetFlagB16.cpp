// STATUS: MATCH
struct Obj_b16 {
  char pad_0[0xb16];
  unsigned char field_b16;
  unsigned char GetFlagB16();
};

// FUNCTION: 00659540
unsigned char Obj_b16::GetFlagB16() {
  return field_b16;
}
