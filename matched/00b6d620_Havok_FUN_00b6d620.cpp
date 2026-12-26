// STATUS: MATCH
// DOES: [Physics] Copies 14 bytes from +0x04 of the argument to +0x04 and returns the object.
// NAME: Havok_Obj_Init_00b6d620
struct Rec_b6d620 {
  char pad_0[4];
  unsigned short w4;
  unsigned short w6;
  float f8;
  float fc;
  unsigned char b10;
  unsigned char b11;
  Rec_b6d620& operator=(const Rec_b6d620& s);
};
// FUNCTION: 00b6d620
Rec_b6d620& Rec_b6d620::operator=(const Rec_b6d620& s) {
  w4 = s.w4;
  w6 = s.w6;
  f8 = s.f8;
  fc = s.fc;
  b10 = s.b10;
  b11 = s.b11;
  return *this;
}
