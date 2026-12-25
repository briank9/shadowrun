// STATUS: MATCH
// NAME: PixelStorm::ShardRenderer::~ShardRenderer
// DOES: [Particles] Destroys the drawer for splinters with its curve.
namespace PixelStorm {
struct Resource {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Release();
};
struct Renderer {
  virtual ~Renderer();
};
struct ShardRenderer : Renderer {
  char pad[0x90 - 4];
  Resource *resource;
  virtual ~ShardRenderer();
};

// FUNCTION: 006d77a0
ShardRenderer::~ShardRenderer() {
  resource->Release();
}
}
