// STATUS: MATCH
// DOES: [Animation] Loads an entry of a random set of animations from a file.
// NAME: Anim::AnimMultiHolderSlot::Load
// Anim::AnimMultiHolderSlot::vf01: look key up in the global table (empty helper in a dead arg slot), base vf01
// with (stream, index, info), then (old data version) stream the slot fields; +0x21/+0x23 only for newer keys.
extern int g_table;                                    // DAT_012779c4
struct Finder { int Find(unsigned* key, int table); };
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
struct AnimMultiHolderSlot : Base {
  char pad_0[0xc];
  int f0c, f10, f14, f18, f1c;                         // +0x0c
  char b20, b21, b22, b23;                             // +0x20
  int f24;                                             // +0x24
  void vf01(Stream* s, unsigned* key, Info* info);
};

// FUNCTION: 004a30b0
void AnimMultiHolderSlot::vf01(Stream* s, unsigned* key, Info* info) {
  Finder f;
  Base::vf01(s, f.Find(key, g_table), info);
  if (info->version <= 0) {
    s->Serialize(&f0c, 4);
    s->Serialize(&f10, 4).Serialize(&f14, 4);
    s->Serialize(&f18, 4).Serialize(&f1c, 4);
    s->Serialize(&b20, 1);
    if ((*key & 0xfff00000) >= 0x100000)
      s->Serialize(&b21, 1);
    s->Serialize(&b22, 1);
    if ((*key & 0xfff00000) >= 0x200000)
      s->Serialize(&b23, 1);
    s->Serialize(&f24, 4);
  }
}
