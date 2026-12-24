// STATUS: MATCH
// DOES: [HUD] Saves the settings of the mission script action that allows or forbids the selection wheel.
// NAME: sr::Action_BindingMenu::Save
// Anim::PoseHolder::vf02: base serialize, then (old data version) stream the fields at +0x58 (4) and +0x5c (4).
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
  char pad_0[0x58];
  int field_80;                                        // +0x58
  char field_84;                                       // +0x5c
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00823e00
void PoseHolder::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&field_80, 4);
    s->Serialize(&field_84, 4);
  }
}
