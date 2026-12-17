// STATUS: 47.1% - Obj(int a,int b,bool c) with an inline Sub field whose Init stores a pointer-difference byte; ours loads a/b into the other registers (edx/ecx) and orders the first two stores differently
struct Sub {
  int a0;
  unsigned char b4;
  signed char b5;
  int a8;
  Sub() {}
  void Init(void* owner, bool c);
};
struct Obj {
  int m0;
  int m4;
  int m8;
  int mc;
  unsigned char p10;
  unsigned char p11;
  unsigned short p12;
  Sub sub;
  Obj(int a, int b, bool c);
};
void Sub::Init(void* owner, bool c) {
  b4 = c;
  a0 = 0;
  a8 = 0;
  b5 = 0x7f;
  b5 = (signed char)((char*)owner - (char*)this);
}
// FUNCTION: 00504510 ??0Obj@@QAE@HH_N@Z
Obj::Obj(int a, int b, bool c) {
  { int& q = m8; q = b; }
  m0 = a;
  mc = 0;
  m4 = -1;
  p10 = 0;
  sub.Init(this, c);
  p11 = 0;
  p12 = 0;
}
