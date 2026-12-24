// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing particles that are 3D shapes.
// NAME: PixelStorm::ShapeRenderer::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream& Write(void* p, int n);
};
struct SerCtx { char pad_0[0xc]; int version; };
struct SubObj { void WriteLengthPrefixed(Stream* s, SerCtx* c); };

namespace PixelStorm {
struct Renderer {
  void vf02(Stream* s, SerCtx* c);
};
struct ShapeRenderer : Renderer {
  char pad_0[0x90];
  char f90[8];
  char pad_98[4];
  char f9c;
  char pad_9d[7];
  SubObj* fa4;
  SubObj* fa8;
  SubObj* fac;
  SubObj* fb0;
  SubObj* fb4;
  void vf02(Stream* s, SerCtx* c);
};

// FUNCTION: 006c9a50
void ShapeRenderer::vf02(Stream* s, SerCtx* c) {
  Renderer::vf02(s, c);
  if (c->version <= 0) {
    s->Write(&f9c, 1).Write(f90, 8);
    fa4->WriteLengthPrefixed(s, c);
    fa8->WriteLengthPrefixed(s, c);
    fac->WriteLengthPrefixed(s, c);
    fb0->WriteLengthPrefixed(s, c);
    fb4->WriteLengthPrefixed(s, c);
  }
}
}
