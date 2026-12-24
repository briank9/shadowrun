// STATUS: MATCH
// DOES: [Animation] Loads an entry of a speed blender from a file.
// NAME: Anim::SpeedBlendHolderSlot::Load
// Anim::SpeedBlendHolderSlot::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01
// with (stream, index, info), then (old data version) chained stream of +0x0c/+0x10/+0x14 (4 bytes each, slot 6).
extern int g_table;                                    // DAT_01277a20
struct Finder { int Find(int key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual Stream& Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

struct Base {
  void vf01(Stream* s, int idx, Info* info);
};
struct SpeedBlendHolderSlot : Base {
  char pad_0[0xc];
  int f0c, f10, f14;                                   // +0x0c
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 004ae260
void SpeedBlendHolderSlot::vf01(Stream* s, int key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0)
    s->Serialize(&f0c, 4).Serialize(&f10, 4).Serialize(&f14, 4);
}
