// STATUS: MATCH
// DOES: [Game logic] Saves the settings of the mission script condition about the game mode.
// NAME: sr::Condition_GameType::Save
// Anim::AnimTransHolderState::vf02: base serialize, then (old data version) stream the 4-byte field at +0x3c.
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
struct AnimTransHolderState : Base {
  char pad_0[0x68];
  int field_3c;                                        // +0x68
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0089a900
void AnimTransHolderState::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0)
    s->Serialize(&field_3c, 4);
}
