// STATUS: MATCH
// DOES: [HUD] Saves the settings of a panel for message lines: its number, font, number of lines and times.
// NAME: sr::HUDTextContainer::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

namespace sr {
struct HUDElement { void vf02(Stream* s, Info* info); };   // 0x79d5c0
struct HUDTextContainer : HUDElement {
  char pad_0[0xb0];
  int f_b0, f_b4, f_b8, f_bc, f_c0, f_c4;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 00907930
void sr::HUDTextContainer::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_b0, 4);
    s->Serialize(&f_b4, 4);
    s->Serialize(&f_b8, 4);
    s->Serialize(&f_bc, 4);
    s->Serialize(&f_c0, 4);
    s->Serialize(&f_c4, 4);
  }
}
