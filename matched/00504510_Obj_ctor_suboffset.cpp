// STATUS: MATCH
// DOES: [Physics] Probably: sets up the collision object of a body with its shape and its place in the coarse collision search.
// NAME: Collidable_Init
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
  { signed char& q = b5; q = 0x7f; }
  b5 = (signed char)((char*)owner - (char*)this);
}
// FUNCTION: 00504510 ??0Obj@@QAE@HH_N@Z
Obj::Obj(int a, int b, bool c) { m0 = a; m8 = b; mc = 0; m4 = -1; p10 = 0; sub.Init(this, c); p11 = 0; p12 = 0; }
