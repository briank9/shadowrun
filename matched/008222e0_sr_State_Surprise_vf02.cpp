// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "be surprised".
// NAME: sr::State_Surprise::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // slot 7 (0x1c)
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
void __cdecl Obj_CallVirt1CArg8(Stream* p, void* a);

struct BaseState {
  void vf02(Stream* s, Info* info);
};
struct State_Surprise : BaseState {
  char pad_0[0x40];
  char field_40[0x18];
  char field_58[4];
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 008222e0
void State_Surprise::vf02(Stream* s, Info* info) {
  BaseState::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(field_40, 4);
    Obj_CallVirt1CArg8(s, field_58);
  }
}
