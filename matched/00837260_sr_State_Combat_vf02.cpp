// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "fight".
// NAME: sr::State_Combat::Save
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
struct State_Combat : Base {
  char pad_0[0x40];
  int field_40;                                        // +0x40
  char pad_44[5];
  char field_49;                                       // +0x49
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00837260
void State_Combat::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&field_40, 4);
    s->Serialize(&field_49, 1);
  }
}
