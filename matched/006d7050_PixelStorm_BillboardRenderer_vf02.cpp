// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing particles that are flat pictures.
// NAME: PixelStorm::BillboardRenderer::Save
namespace PixelStorm {
struct Context {
  char pad[12];
  int status;
};
struct Part {
  void sub_6abf30(void*, Context*);
};
struct BaseRenderer {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(void*, Context*);
  char pad[0x8c];
};
struct BillboardRenderer : BaseRenderer {
  Part* parts[6];
  virtual void vf02(void*, Context*);
};

// FUNCTION: 006d7050
void BillboardRenderer::vf02(void* data, Context* ctx) {
  BaseRenderer::vf02(data, ctx);
  if (ctx->status <= 0) {
    parts[0]->sub_6abf30(data, ctx);
    parts[4]->sub_6abf30(data, ctx);
    parts[5]->sub_6abf30(data, ctx);
    parts[2]->sub_6abf30(data, ctx);
    parts[3]->sub_6abf30(data, ctx);
    parts[1]->sub_6abf30(data, ctx);
  }
}
}
