// STATUS: MATCH
// DOES: [AI] Saves the order "show an effect" for a character.
// NAME: sr::EffectObeyCommand::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // slot 7 (0x1c)
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
void __cdecl Stream_WriteString(Stream* s, void* p);

struct BaseState {
  void vf02(Stream* s, Info* info);
};
struct EffectObeyCommand : BaseState {
  char pad_0[0x10];
  char field_10[8];
  char str_18[4];
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00833aa0
void EffectObeyCommand::vf02(Stream* s, Info* info) {
  BaseState::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(field_10, 8);
    Stream_WriteString(s, str_18);
  }
}
