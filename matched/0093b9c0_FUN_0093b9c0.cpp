// STATUS: 40.8% vptr load of the member object is hoisted above the stores in the original (ours loads it after)
struct Inner93 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
};
struct Outer93 {
  char p0[0x198];
  Inner93 in;
  char p1[0x1ac - 0x19c];
  int f1ac;
  char p2[0x1d4 - 0x1b0];
  int f1d4;
  char p3[0x272 - 0x1d8];
  unsigned char b272;
  void Fn();
};
// FUNCTION: 0093b9c0
void Outer93::Fn() {
  Inner93* ip = &in;
  f1d4 = f1ac;
  *(volatile unsigned char*)&b272 = 1;
  ip->v4();
  ip->v5();
}
