// STATUS: MATCH
// DOES: [Particles] Destroys the settings for drawing particles that are flat pictures.
// NAME: PixelStorm::BillboardRenderer::~BillboardRenderer
// PixelStorm::BillboardRenderer destructor: release the six resources at +0x90..+0xa4 (vslot 4), then base dtor.
namespace PixelStorm {
struct Res {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void Release();
};

struct RendererBase {
  virtual ~RendererBase();      // 0x6da3f0
  char pad_4[0x8c];
};

struct BillboardRenderer : RendererBase {
  Res* r[6];                    // +0x90
  virtual ~BillboardRenderer();
};

// FUNCTION: 006d6e00
BillboardRenderer::~BillboardRenderer()
{
  r[0]->Release();
  r[1]->Release();
  r[2]->Release();
  r[3]->Release();
  r[4]->Release();
  r[5]->Release();
}
}
