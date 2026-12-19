// STATUS: 34.8% exact 69/69B; Inner10 sub-struct + b17=0 after f5c..f50=0.0f; vptr still hoisted before +0x10/+0x14
// FLAGS: /O2 /Gy /EHs-c-
struct Inner10 {
  float f10;
  unsigned short s14;
  unsigned char b16;
  unsigned char b17;
  Inner10(float a, unsigned short w, unsigned char c) : f10(a), s14(w), b16(c) {}
};
struct BaseA {
  virtual void F();
  char pad_4[2];
  unsigned short s6;
  int i8;
  int ic;
  BaseA() : s6(1), i8(0), ic(5) {}
};
struct Obj130 : BaseA {
  Inner10 in;
  char pad_18[0x38];
  float f50, f54, f58, f5c;
  Obj130(float a, unsigned short w, unsigned char c);
};
// FUNCTION: 00a56130 ??0Obj130@@QAE@MGE@Z
Obj130::Obj130(float a, unsigned short w, unsigned char c) : in(a, w, c) {
  f5c = 0.0f;
  f58 = 0.0f;
  f54 = 0.0f;
  f50 = 0.0f;
  in.b17 = 0;
}
