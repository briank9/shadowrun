// STATUS: MATCH
// NAME: PixelStorm::LightRenderer::~LightRenderer
// DOES: [Particles] Destroys the drawer for particles that give light.
namespace PixelStorm {
struct Resource {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Release();
};
struct Renderer {
  virtual ~Renderer();
};
struct LightRenderer : Renderer {
  char pad[0x94 - 4];
  Resource *resource;
  virtual ~LightRenderer();
};

// FUNCTION: 006c7890
LightRenderer::~LightRenderer() {
  resource->Release();
}
}
