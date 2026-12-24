// STATUS: MATCH
// DOES: [Particles] Creates the settings for drawing particles that are 3D shapes.
// NAME: PixelStorm::ShapeRenderer::ShapeRenderer
namespace PixelStorm {
struct Renderer {
  Renderer(void* context);
  virtual ~Renderer();
  char pad_4[0x90 - 4];
};

struct ShapeRenderer : Renderer {
  struct Buffer {
    void* data;
    int count;
    Buffer() : data(0), count(0) {}
  } buffer;
  unsigned hRef;
  int pad_9c;
  void* field_a0;
  void* field_a4;
  void* field_a8;
  void* field_ac;
  void* field_b0;
  void* field_b4;
  ShapeRenderer(void* context);
  virtual ~ShapeRenderer();
};

// FUNCTION: 006c97f0
ShapeRenderer::ShapeRenderer(void* context) : Renderer(context) {
  hRef = 0;
  field_a4 = 0;
  field_a8 = 0;
  field_ac = 0;
  field_b0 = 0;
  field_b4 = 0;
  field_a0 = 0;
}
}
