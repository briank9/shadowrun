// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "charge with a melee attack".
// NAME: sr::State_Charge::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

void Obj_CallVirt1CArg8(Stream* s, void* p);          // 0x48fa40

namespace gaia {
struct State {
  char pad_0[0x40];
  void vf02(Stream* s, Info* info);                   // 0x5b80f0
};
}

namespace sr {
struct State_Charge : gaia::State {
  char f_40[8];        // +0x40
  char f_48[8];        // +0x48
  char f_50[0x10];     // +0x50
  char f_60[0x10];     // +0x60
  int f_70;            // +0x70
  int f_74, f_78;
  int f_7c;            // +0x7c
  int f_80;            // +0x80
  int f_84;            // +0x84
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 0083fa50
void sr::State_Charge::vf02(Stream* s, Info* info)
{
  gaia::State::vf02(s, info);
  if (info->version <= 0) {
    Obj_CallVirt1CArg8(s, f_40);
    Obj_CallVirt1CArg8(s, f_48);
    s->Serialize(f_50, 0x10);
    s->Serialize(&f_70, 4);
    s->Serialize(f_50, 0x10);
    s->Serialize(&f_7c, 4);
    s->Serialize(f_60, 0x10);
    s->Serialize(&f_80, 4);
    s->Serialize(&f_84, 4);
  }
}
