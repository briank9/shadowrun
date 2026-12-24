// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "melee attack of a bot".
// NAME: sr::Bot_Melee::Save
// FUNCTION: 00807320
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;
};
struct Base {
  void vf02(Stream* s, Info* info);
};
struct Bot_Melee : Base {
  char pad_0[0x40];
  char field_40;
  char pad_41[7];
  __int64 field_48;
  void vf02(Stream* s, Info* info);
};
void Bot_Melee::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&field_40, 1);
    s->Serialize(&field_48, 8);
  }
}
