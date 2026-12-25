// STATUS: MATCH (direct in.v4() and in.v5() calls after f1d4=f1ac; b272=1)
// DOES: [Network] Ends the packed update: notes its length at offset 0x1d4, sets the flag at offset 0x272 and calls virtual functions 4 and 5 of the part at offset 0x198.
// FUNCTION: 0093b9c0
struct Inner93 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct Outer93 {
  char p0[0x198]; Inner93 in; char p1[0x1ac - 0x19c]; int f1ac; char p2[0x1d4 - 0x1b0]; int f1d4; char p3[0x272 - 0x1d8]; unsigned char b272;
  void Fn();
};
void Outer93::Fn() {
  f1d4 = f1ac;
  b272 = 1;
  in.v4();
  in.v5();
}
