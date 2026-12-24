// STATUS: MATCH
// DOES: [Particles] Loads the common settings of a layer of an effect.
// NAME: PixelStorm::Layer::Load
// Anim::AnimLimitedSpeedBlender::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01
// with (stream, index, info), then (old data version) the cdecl field serializer on +0x54.
extern int g_table;                                    // DAT_01277a1c
struct Finder { int Find(int key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

void SerializeField(Stream* s, void* field);

struct Base {
  void vf01(Stream* s, int idx, Info* info);
};
struct AnimLimitedSpeedBlender : Base {
  char pad_0[0x40];
  int field_54;                                        // +0x40
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 006b9df0
void AnimLimitedSpeedBlender::vf01(Stream* s, int key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0)
    SerializeField(s, &field_54);
}
