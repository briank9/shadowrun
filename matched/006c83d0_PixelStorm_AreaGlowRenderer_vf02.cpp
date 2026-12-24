// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing the glow around large lights.
// NAME: PixelStorm::AreaGlowRenderer::Save
struct Info { char pad_0[0xc]; int version; };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream* Write(void* p, int n);
};
struct Base {
  void vf02(Stream* s, Info* info);
};
struct AreaGlowRenderer : Base {
  char pad_0[0xa8 - 1];
  int fa8;
  int fac;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 006c83d0
void AreaGlowRenderer::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    Stream* r = s->Write(&fa8, 4);
    r->Write(&fac, 4);
  }
}
