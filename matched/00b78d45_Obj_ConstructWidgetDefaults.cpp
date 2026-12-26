// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of the fill of a figure: standard colour, no texture, scale 1 and no rotation.
// NAME: XuiFill_ctor
extern char VT_00ff0f14[];
extern char VT_00ff0d38[];
struct Src { int a0; int i4; };
Src* GetVariantSix();   // 0x00b78cca

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) { x = a; y = b; z = c; }
};
struct Mat4 {
  float m[4][4];
};
__forceinline Mat4* MatIdentity(Mat4* pOut)
{
  pOut->m[0][1] = pOut->m[0][2] = pOut->m[0][3] =
  pOut->m[1][0] = pOut->m[1][2] = pOut->m[1][3] =
  pOut->m[2][0] = pOut->m[2][1] = pOut->m[2][3] =
  pOut->m[3][0] = pOut->m[3][1] = pOut->m[3][2] = 0.0f;
  pOut->m[0][0] = pOut->m[1][1] = pOut->m[2][2] = pOut->m[3][3] = 1.0f;
  return pOut;
}

struct M14 {
  virtual void g();
  int f18; int f1c; int f20; void* f24;
  M14() { f18 = 0; f1c = 0; f20 = 0; f24 = 0; }
};
struct Widget {
  int f4; int f8; int fc; int f10;
  M14 m;         // +0x14
  Vec3 pos;      // +0x28
  Vec3 scale;    // +0x34
  float f40;
  Mat4 mat;      // +0x44
  int f84;
  int f88;
  Widget();
  virtual void f();
};

// FUNCTION: 00b78d45
Widget::Widget() {
  f8 = 0;
  fc = GetVariantSix()->i4;
  f10 = 0;
  pos = Vec3(0.0f, 0.0f, 0.0f);
  m.f24 = this;
  scale = Vec3(1.0f, 1.0f, 1.0f);
  f40 = 0.0f;
  MatIdentity(&mat);
  f84 = f88 = 1;
}
