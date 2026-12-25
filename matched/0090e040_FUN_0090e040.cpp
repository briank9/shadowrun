// STATUS: MATCH
// DOES: [HUD] Returns true when the wheel is not shown (offset 0xc), nothing is chosen (offset 0xb4 is -1) or the value at offset 0xb0 is zero.
struct S {
  char p0[0xc];
  unsigned char f0c;
  char p1[0xb0 - 0xd];
  int b0;
  int b4;
  bool Test();
};
// FUNCTION: 0090e040 ?Test@S@@QAE_NXZ
bool S::Test() { if (!f0c) return true; if (b4 == -1) return true; return b0 == 0 ? true : false; }
