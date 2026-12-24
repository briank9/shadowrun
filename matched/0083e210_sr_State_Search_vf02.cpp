// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "search for a lost opponent".
// NAME: sr::State_Search::Save
// Anim::PoseHolder::vf02: base serialize, then (old data version) stream the fields at +0x40 (1) and +0x44 (4).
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
struct PoseHolder : Base {
  char pad_0[0x40];
  int field_80;                                        // +0x40
  char field_84;                                       // +0x44
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0083e210
void PoseHolder::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&field_80, 1);
    s->Serialize(&field_84, 4);
  }
}
