// STATUS: 14.5% ctor stores: original keeps vptr between +0xc and +0x16 stores (f10/s14 before vptr); base-order unsolved
// FLAGS: /O2 /Gy /EHsc
struct Obj130 {
  virtual void F();
  char pad_4[2];
  unsigned short s6;
  int i8;
  int ic;
  float f10;
  unsigned short s14;
  unsigned char b16;
  unsigned char b17;
  char pad_18[0x38];
  float f50, f54, f58, f5c;
  Obj130(float a, unsigned short w, unsigned char c);
};

// FUNCTION: 00a56130 ??0Obj130@@QAE@MGE@Z
Obj130::Obj130(float a, unsigned short w, unsigned char c) {
  f10 = a;
  s14 = w;
  s6 = 1;
  i8 = 0;
  ic = 5;
  b16 = c;
  b17 = 0;
  f5c = 0.0f;
  f58 = 0.0f;
  f54 = 0.0f;
  f50 = 0.0f;
}
