// STATUS: MATCH
// DOES: [Effects] Loads the graphics part of an effect: the number of its description.
// NAME: PixelStorm::EffectElement::Load
// Anim::AnimTransHolderState::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01
// with (stream, index, info), then (old data version) stream the 8-byte field at +0xc8 through slot 6.
extern int g_table;                                    // DAT_012779b8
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

struct Base {
  void vf01(Stream* s, int idx, Info* info);
};
struct AnimTransHolderState : Base {
  char pad_0[0xc8];
  int field_3c;                                        // +0xc8
  void vf01(Stream* s, int key, Info* info);
};

// FUNCTION: 006c1d50
void AnimTransHolderState::vf01(Stream* s, int key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0)
    s->Serialize(&field_3c, 8);
}
