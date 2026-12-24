// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "fly into a rage".
// NAME: sr::State_Berserk::Save
// sr::State_Berserk::vf02: base serialize, then (old data version) stream the berserk fields.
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
struct State_Berserk : Base {
  char pad_0[0x40];
  char f40, f41, f42, f43, f44, f45, f46, f47;         // +0x40
  int pad_48;
  char f4c[0x10];                                      // +0x4c
  char f5c[0x10];                                      // +0x5c
  int pad_6c;
  int f70, f74, f78;                                   // +0x70
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00822920
void State_Berserk::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f41, 1);
    s->Serialize(&f42, 1);
    s->Serialize(&f43, 1);
    s->Serialize(&f70, 4);
    s->Serialize(&f4c, 0x10);
    s->Serialize(&f45, 1);
    s->Serialize(&f5c, 0x10);
    s->Serialize(&f46, 1);
    s->Serialize(&f44, 1);
    s->Serialize(&f78, 4);
    s->Serialize(&f74, 4);
    s->Serialize(&f40, 1);
  }
}
