// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "take cover".
// NAME: sr::State_TakeCover::Save
// sr::State_TakeCover::vf02: serialize; base state first, then the old-version fields through stream slot 7.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { int a, b, c; int version; };

void __cdecl Obj_CallVirt1CArg8(Stream* obj, void* p);   // 0x48fa40

namespace gaia { struct State { void vf02(Stream* s, Info* info); }; }   // 0x5b80f0

namespace sr {
struct State_TakeCover : gaia::State {
  char pad_0[0x40];
  int f40, f44, f48, f4c, f50;
  char f54, f55, f56, pad_57;
  char f58[0x10];
  char f68[8];
  int f70, f74, f78;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00840eb0
void State_TakeCover::vf02(Stream* s, Info* info)
{
  gaia::State::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f40, 4);
    s->Serialize(&f44, 4);
    s->Serialize(&f48, 4);
    s->Serialize(&f4c, 4);
    s->Serialize(&f55, 1);
    s->Serialize(&f54, 1);
    s->Serialize(&f78, 4);
    s->Serialize(&f50, 4);
    s->Serialize(f58, 0x10);
    Obj_CallVirt1CArg8(s, f68);
    s->Serialize(&f56, 1);
    s->Serialize(&f70, 4);
    s->Serialize(&f74, 4);
  }
}
}
