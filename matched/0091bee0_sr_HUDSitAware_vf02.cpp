// STATUS: MATCH
// DOES: [HUD] Saves the look of the situational awareness marker: background, four arrows, colours, pulse time, and place, font and colour of the four direction labels.
// NAME: sr::HUDSitAware::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct Elem { void Serialize(Stream* s, Info* info); };   // 0x46e150

namespace sr {
struct HUDElement { char pad_0[0xc0]; void vf02(Stream* s, Info* info); };   // 0x79d5c0
struct HUDSitAware : HUDElement {
  int f_c0[2];
  int f_c8[2];
  int f_d0[2];
  int f_d8[2];
  int f_e0[4];
  int f_f0[2];
  int f_f8;
  int f_fc;
  int f_100;
  int f_104;
  int f_108[2];
  int f_110;
  int f_114;
  int f_118;
  int f_11c;
  int f_120[4];
  int f_130[4];
  int f_140[2];
  int f_148;
  int f_14c;
  int f_150;
  int f_154;
  int f_158[2];
  int f_160;
  int f_164;
  int f_168;
  int f_16c;
  int f_170[4];
  int f_180[4];
  int f_190[4];
  int f_1a0[4];
  int f_1b0[4];
  Elem* e_1c0;
  Elem* e_1c4;
  Elem* e_1c8;
  Elem* e_1cc;
  Elem* e_1d0;
  int f_1d4;
  int f_1d8;
  int f_1dc;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 0091bee0
void sr::HUDSitAware::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    e_1c0->Serialize(s, info);
    e_1c4->Serialize(s, info);
    e_1c8->Serialize(s, info);
    e_1cc->Serialize(s, info);
    e_1d0->Serialize(s, info);
    s->Serialize(f_180, 0x10);
    s->Serialize(f_190, 0x10);
    s->Serialize(f_1a0, 0x10);
    s->Serialize(f_1b0, 0x10);
    s->Serialize(&f_1d4, 4);
    s->Serialize(&f_1d8, 4);
    s->Serialize(&f_1dc, 4);
    s->Serialize(f_c0, 0x8);
    s->Serialize(f_c8, 0x8);
    s->Serialize(f_d0, 0x8);
    s->Serialize(f_d8, 0x8);
    s->Serialize(&f_f8, 4);
    s->Serialize(f_f0, 0x8);
    s->Serialize(&f_fc, 4);
    s->Serialize(&f_100, 4);
    s->Serialize(&f_104, 4);
    s->Serialize(f_e0, 0x10);
    s->Serialize(&f_110, 4);
    s->Serialize(f_108, 0x8);
    s->Serialize(&f_114, 4);
    s->Serialize(&f_118, 4);
    s->Serialize(&f_11c, 4);
    s->Serialize(f_120, 0x10);
    s->Serialize(&f_148, 4);
    s->Serialize(f_140, 0x8);
    s->Serialize(&f_14c, 4);
    s->Serialize(&f_150, 4);
    s->Serialize(&f_154, 4);
    s->Serialize(f_130, 0x10);
    s->Serialize(&f_160, 4);
    s->Serialize(f_158, 0x8);
    s->Serialize(&f_164, 4);
    s->Serialize(&f_168, 4);
    s->Serialize(&f_16c, 4);
    s->Serialize(f_170, 0x10);
  }
}
