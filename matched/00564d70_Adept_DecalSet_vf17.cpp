// STATUS: MATCH
// DOES: [Rendering] Adds the values of this shape to a group of shader parameters: height range, texture size and mix of two shaders.
// NAME: Elemental::Primitive::AddParameters
struct Vec4f { float x, y, z, w; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct CamInfo { char pad[0x58]; float scale; };
struct MatInfo { char pad[0x1c]; float val; char f20; bool enabled; };
struct Ctx {
  char pad[0x3c];
  CamInfo* cam;  // +0x3c
  MatInfo* mat;  // +0x40
  void SetVec(int dst, int id, const void* v);
  void SetFloat(int dst, int id, float f);
};

namespace Adept {
struct DecalSet {
  virtual void v0();
  char pad04[0x8c];
  Vec4f color;    // +0x90
  float sx, sy, sz, sw;  // +0xa0
  bool vf17(int dst, Ctx* ctx, int unused);
};

// FUNCTION: 00564d70
bool DecalSet::vf17(int dst, Ctx* ctx, int unused) {
  float s = ctx->cam->scale;
  Vec4 v;
  v.x = s / sx;
  v.y = s / sy;
  v.z = s / sz;
  v.w = s / sw;
  ctx->SetVec(dst, 0x2e, &v);
  ctx->SetVec(dst, 0xd, &color);
  if (ctx->mat->enabled)
    ctx->SetFloat(dst, 0x3f, ctx->mat->val);
  return true;
}
}
