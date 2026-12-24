// STATUS: MATCH
// DOES: [Animation] Saves an entry of an animation blender to a file.
// NAME: Anim::BlendSlot::Save
// Anim::BlendSlot::vf02: base serialize, then (old data version) chained stream of +0x0c (12), +0x18 (4), +0x24 (4).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream& Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

struct Base {
  void vf02(Stream* s, Info* info);
};
struct BlendSlot : Base {
  char pad_0[0xc];
  float fc[3];                                         // +0x0c
  int f18;                                             // +0x18
  char pad_1c[8];
  int f24;                                             // +0x24
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 004aafb0
void BlendSlot::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(fc, 0xc).Serialize(&f18, 4).Serialize(&f24, 4);
  }
}
