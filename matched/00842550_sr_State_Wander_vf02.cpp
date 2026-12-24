// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "walk around".
// NAME: sr::State_Wander::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

void Obj_CallVirt1CArg8(Stream* s, void* p);          // 0x48fa40
void Wrap_ArchiveWriteWString(Stream* s, void* p);    // 0x585c50

namespace gaia {
struct State {
  char pad_0[0x40];
  void vf02(Stream* s, Info* info);                   // 0x5b80f0
};
}

namespace sr {
struct State_Wander : gaia::State {
  int f_40;            // +0x40
  char f_44[8];        // +0x44
  char f_4c[0x44];     // +0x4c
  int f_90;            // +0x90
  int f_94;            // +0x94
  char f_98;           // +0x98
  char f_99;           // +0x99
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00842550
void sr::State_Wander::vf02(Stream* s, Info* info)
{
  gaia::State::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_40, 4);
    Obj_CallVirt1CArg8(s, f_44);
    Wrap_ArchiveWriteWString(s, f_4c);
    s->Serialize(&f_90, 4);
    s->Serialize(&f_94, 4);
    s->Serialize(&f_98, 1);
    s->Serialize(&f_99, 1);
  }
}
