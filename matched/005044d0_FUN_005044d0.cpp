// STATUS: MATCH
// DOES: [Core] Sets up an empty record with the given kind and the value 0x7f at offset 5.
// thiscall, one byte stack arg (ret 4); stores 0 at +0, the byte at +4, 0 at +8, 0x7f at +5; returns this.
struct Rec5 {
  int f_0;
  unsigned char f_4;
  unsigned char f_5;
  char pad_6[2];
  int f_8;

  Rec5* FUN_005044d0(unsigned char v);
};

// FUNCTION: 005044d0
Rec5* Rec5::FUN_005044d0(unsigned char v) {
  f_0 = 0;
  f_4 = v;
  f_8 = 0;
  f_5 = 0x7f;
  return this;
}
