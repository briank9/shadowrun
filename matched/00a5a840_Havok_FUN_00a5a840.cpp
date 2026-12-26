// STATUS: MATCH
// DOES: [Physics] Stores the low byte of the argument at +0x00 of the object, sets +0x01 to 1, clears +0x08 and +0x10, sets +0x14 to 1, clears +0x0c and +0x04 and returns the object.
// NAME: Havok_Obj_Init_00a5a840
struct Ctor5a840 {
  unsigned char a;
  unsigned char b;
  char pad2[2];
  int c4;
  int c8;
  int cc;
  int c10;
  int c14;
  Ctor5a840(unsigned char v);
};
// FUNCTION: 00a5a840
Ctor5a840::Ctor5a840(unsigned char v) {
  a = v;
  b = 1;
  c8 = 0;
  c10 = 0;
  c14 = 1;
  cc = 0;
  c4 = 0;
}
