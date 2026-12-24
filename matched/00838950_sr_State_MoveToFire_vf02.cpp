// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "go where it can shoot".
// NAME: sr::State_MoveToFire::Save
// sr::State_MoveToFire::vf02: serialize; base state first, then the old-version fields through stream slot 7.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { int a, b, c; int version; };

namespace gaia { struct State { void vf02(Stream* s, Info* info); }; }   // 0x5b80f0

namespace sr {
struct State_MoveToFire : gaia::State {
  char pad_0[0x70];
  int f70, f74, f78;
  char pad_7c[0x84 - 0x7c];
  char f84[0xc];
  int f90;
  int pad_94;
  int f98;
  char pad_9c;
  char f9d;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00838950
void State_MoveToFire::vf02(Stream* s, Info* info)
{
  gaia::State::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f70, 4);
    s->Serialize(&f74, 4);
    s->Serialize(&f78, 4);
    s->Serialize(f84, 0xc);
    s->Serialize(&f90, 4);
    s->Serialize(&f98, 4);
    s->Serialize(&f9d, 1);
  }
}
}
