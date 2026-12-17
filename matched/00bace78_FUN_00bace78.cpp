// FLAGS: /O1 /Gy
// STATUS: MATCH
struct S117 {
  char pad_0[0x60];
  unsigned flags_60;
  char pad_64[0xb3];
  unsigned char b117;
  unsigned char b118;
};

// FUNCTION: 00bace78
void __stdcall FUN_00bace78(S117* p) {
  if (p->b117 < 8) {
    p->flags_60 |= 4;
    p->b118 = 8;
  }
}
