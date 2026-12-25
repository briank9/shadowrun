// STATUS: MATCH
// NAME: PixelStorm::ProjectionRenderer::~ProjectionRenderer
// DOES: [Particles] Destroys the drawer for particles that are projected on surfaces.
namespace PixelStorm {
struct Resource {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Release();
};
struct BillboardRenderer {
  virtual ~BillboardRenderer();
};
struct ProjectionRenderer : BillboardRenderer {
  char pad[0xa8 - 4];
  Resource *resource;
  virtual ~ProjectionRenderer();
};

// FUNCTION: 006c6f70
ProjectionRenderer::~ProjectionRenderer() {
  resource->Release();
}
}
