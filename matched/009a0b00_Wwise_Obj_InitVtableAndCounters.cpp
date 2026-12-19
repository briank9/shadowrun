// STATUS: 68.6%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
  virtual void v0();
  char pad[0xc];
  int f10, f14, f18;
  int pad2;
  int f20, f24;
  char pad3[0xa4 - 0x28];
  int fa4;
  Obj();
};
// FUNCTION: 009a0b00
Obj::Obj() : f10(0), f14(0), f18(0), f20(-1), f24(-1), fa4(0) {}
