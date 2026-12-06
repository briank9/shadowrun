// STATUS: MATCH
struct Obj_ef1 {
  char pad_0[0xef1];
  unsigned char field_ef1;
  unsigned char GetByteAt0xEF1();
};

// FUNCTION: 0063d860
unsigned char Obj_ef1::GetByteAt0xEF1() {
  return field_ef1;
}
