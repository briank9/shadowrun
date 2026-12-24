// STATUS: MATCH
// DOES: [HUD] Fills a drawing order for a picture with four corners, a colour per corner and its part of the texture.
// NAME: HUDDraw_SetPicture
struct V8 { float f[8]; };
struct M16 { float m[16]; };
struct NodeRef { int h; void Assign(int v); };
struct Src { char pad[0x468]; int f468; };
struct Obj {
  V8 a;          // 0x00
  M16 m;         // 0x20
  V8 b;          // 0x60
  NodeRef ref;   // 0x80
  int pad84[2];
  int f8c;
  float f90;
  int f94;
  void InitFromParams(const V8& pa, const M16& pm, const V8& pb, float f, int h, Src* s);
};
// FUNCTION: 007899e0
void Obj::InitFromParams(const V8& pa, const M16& pm, const V8& pb, float f, int h, Src* s) {
  f8c = 1;
  a = pa;
  m = pm;
  b = pb;
  f90 = f;
  ref.Assign(h);
  f94 = s ? s->f468 : 0;
}
