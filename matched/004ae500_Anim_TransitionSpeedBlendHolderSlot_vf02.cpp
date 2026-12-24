// STATUS: MATCH
// DOES: [Animation] Saves an entry with transitions of a speed blender to a file.
// NAME: Anim::TransitionSpeedBlendHolderSlot::Save
// Anim::TransitionSpeedBlendHolderSlot::vf02: base serialize, then (old data version) chained stream of
// +0x0c/+0x10/+0x14, and again (version re-read) nine separate fields from +0x1c.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream& Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

struct BlendBaseSlot {
  char pad_0[0xc];
  int fc;                                              // +0x0c
  int f10;                                             // +0x10
  int f14;                                             // +0x14
  int f18;
  void vf02(Stream* s, Info* info);                    // 0x4a9da0
};
struct TransitionSpeedBlendHolderSlot : BlendBaseSlot {
  char f1c;
  char f1d;
  char pad_1e[2];
  int f20, f24, f28, f2c, f30, f34, f38;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 004ae500
void TransitionSpeedBlendHolderSlot::vf02(Stream* s, Info* info) {
  BlendBaseSlot::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&fc, 4).Serialize(&f10, 4).Serialize(&f14, 4);
    if (info->version <= 0) {
      s->Serialize(&f1c, 1);
      s->Serialize(&f1d, 1);
      s->Serialize(&f20, 4);
      s->Serialize(&f24, 4);
      s->Serialize(&f28, 4);
      s->Serialize(&f2c, 4);
      s->Serialize(&f30, 4);
      s->Serialize(&f34, 4);
      s->Serialize(&f38, 4);
    }
  }
}
