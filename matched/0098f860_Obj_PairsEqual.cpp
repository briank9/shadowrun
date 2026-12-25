// STATUS: MATCH
// DOES: [Audio] Returns whether the two values at offset 0xc equal the two at offset 0x14.
// Thiscall: returns 1 when fields +0xc == +0x14 and +0x10 == +0x18, else 0.
struct Obj {
  char pad_0[0xc];
  int a_c;
  int b_10;
  int c_14;
  int d_18;
  int PairsEqual();
};

// FUNCTION: 0098f860
int Obj::PairsEqual() {
  if (a_c == c_14 && b_10 == d_18) return 1;
  return 0;
}
