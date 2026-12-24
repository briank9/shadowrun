// STATUS: MATCH
// DOES: [Particles] Destroys the settings for drawing particles that are 3D shapes.
// NAME: PixelStorm::ShapeRenderer::~ShapeRenderer
// PixelStorm::ShapeRenderer dtor: release five owned objects (vslot 4), member at +0x98 (dtor 0x40155f), base dtor.
struct Releasable {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void Release();
};

struct Member98 {
  int d[3];
  ~Member98();                                      // 0x40155f
};

namespace PixelStorm {
struct ShapeBase {
  virtual ~ShapeBase();                             // 0x6da3f0
  char pad_4[0x94];
};

struct ShapeRenderer : ShapeBase {
  Member98 m98;
  Releasable* r[5];                                 // +0xa4
  virtual ~ShapeRenderer();
};

// FUNCTION: 006c9870
ShapeRenderer::~ShapeRenderer() {
  if (r[0]) r[0]->Release();
  if (r[1]) r[1]->Release();
  if (r[2]) r[2]->Release();
  if (r[3]) r[3]->Release();
  if (r[4]) r[4]->Release();
}
}
