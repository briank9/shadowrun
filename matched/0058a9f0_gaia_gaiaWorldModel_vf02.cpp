// STATUS: MATCH
// DOES: [Files] Saves the settings of a world: the ids of the files with constants and of the AI of the world.
// NAME: gaia::gaiaWorld::Model::Save
// gaia::gaiaWorldModel::vf02: base serialize, then (old data version) stream three 8-byte fields at +0x78/+0x80/+0x88.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};

struct Base {
  void vf02(Stream* s, Info* info);
};
struct gaiaWorldModel : Base {
  char pad_0[0x78];
  double f78;                                          // +0x78
  double f80;                                          // +0x80
  double f88;                                          // +0x88
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0058a9f0
void gaiaWorldModel::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f78, 8);
    s->Serialize(&f80, 8);
    s->Serialize(&f88, 8);
  }
}
