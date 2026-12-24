// STATUS: MATCH
// DOES: [HUD] Saves the settings of the single player hint line: place, font and colour.
// NAME: sr::HUDSinglePlayer::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

namespace sr {
struct HUDElement { void vf02(Stream* s, Info* info); };   // 0x79d5c0
struct HUDSinglePlayer : HUDElement {
  char pad_0[0xc8];
  int f_c8;
  char f_cc[8];
  int f_d4;
  int f_d8;
  char pad_dc[4];
  char f_e0[0x10];
  int f_f0;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00901c00
void sr::HUDSinglePlayer::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_c8, 4);
    s->Serialize(f_cc, 8);
    s->Serialize(&f_d4, 4);
    s->Serialize(&f_d8, 4);
    s->Serialize(&f_f0, 4);
    s->Serialize(f_e0, 0x10);
  }
}
