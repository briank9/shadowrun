// STATUS: MATCH
// DOES: [Particles] Loads the settings for drawing a trail as a tube with five sides.
// NAME: PixelStorm::PentaTubeRenderer::Load
// PixelStorm::HexTubeRenderer::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01
// with (stream, index, info), then (old data version) reset three byte fields to their defaults.
extern int g_table;                                    // DAT_01942144
struct Finder { int Find(int key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xa];
  int version;                                         // +0xa
};

struct Base {
  void vf01(Stream* s, int idx, Info* info);
};
struct HexTubeRenderer : Base {
  char pad_0[0x51];
  char f51;                                            // +0x51
  char f52;                                            // +0x52
  char pad_53[0x37];
  char f8a;                                            // +0x8a
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 006cdc40
void HexTubeRenderer::vf01(Stream* s, int key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0)
  {
    f8a = 0;
    f51 = 3;
    f52 = 0xa;
  }
}
