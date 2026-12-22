// STATUS: 78.4% - old hacks removed, natural source form; x
// FLAGS: /O2 /Gy
struct Hd { unsigned lo, hi; Hd(unsigned a, unsigned b) : lo(a), hi(b) {} };
struct BaseA { virtual void v0(); char p4[0xc]; BaseA(int t); };
struct __declspec(novtable) BaseB { virtual void w0(); char p14[4]; };
struct Obj5b470 : BaseA, BaseB {
  virtual void v0(); virtual void w0();
  Hd a18, b20, c28, d30; unsigned e38; float f3c; unsigned char b40;
  Obj5b470(float f);
};
// FUNCTION: 00a5b470
Obj5b470::Obj5b470(float f) : BaseA(0x12), a18(0, 0), b20(0x80000000, 0), c28(0, 0x80000000), d30(0, 0), e38(0x80000000) {
  f3c = f; b40 = 6;
}
