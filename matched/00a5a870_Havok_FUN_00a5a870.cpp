// STATUS: MATCH
// DOES: [Physics] Clears +0x00 of the object, sets +0x01 to 1, clears +0x08 and +0x10, sets +0x14 to 1, clears +0x0c and +0x04 and returns the object.
// NAME: Havok_Obj_Init_00a5a870
// thiscall init: two bytes (0, 1) then int fields zeroed (one = 1 at +0x14); returns this.
struct Init_00a5a870 {
  unsigned char b0;     // +0
  unsigned char b1;     // +1
  char pad_2[0x2];
  int f4;               // +4
  int f8;               // +8
  int fc;               // +0xc
  int f10;              // +0x10
  int f14;              // +0x14
  Init_00a5a870* Init();
};

// FUNCTION: 00a5a870
Init_00a5a870* Init_00a5a870::Init() {
  b0 = 0; b1 = 1; f8 = 0; f10 = 0; f14 = 1; fc = 0; f4 = 0;
  return this;
}
