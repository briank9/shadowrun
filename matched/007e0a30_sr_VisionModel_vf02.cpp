// STATUS: MATCH
// DOES: [Magic] Saves the settings of the enhanced vision tech (number 14).
// NAME: sr::Vision::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct Sub { int d[5]; };
void Ser_Sub(Stream* s, Sub* p);                       // 0x48fa40

namespace sr {
struct TechModel {
  char pad_0[0xb8];
  void vf02(Stream* s, Info* info);                   // 0x7e4850
};
struct VisionModel : TechModel {
  int f_b8;
  int f_bc;
  int f_c0;
  int f_c4;
  int f_c8;
  int f_cc;
  int f_d0;
  int f_d4;
  int f_d8;
  int f_dc;
  __int64 f_e0[11];
  char pad_138[0x160 - 0x138];
  int f_160;
  int f_164;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007e0a30
void sr::VisionModel::vf02(Stream* s, Info* info)
{
  TechModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_b8, 4);
    s->Serialize(&f_bc, 4);
    s->Serialize(&f_c8, 4);
    s->Serialize(&f_cc, 4);
    s->Serialize(&f_d0, 4);
    s->Serialize(&f_e0[0], 8);
    s->Serialize(&f_e0[1], 8);
    s->Serialize(&f_e0[2], 8);
    s->Serialize(&f_e0[3], 8);
    s->Serialize(&f_e0[4], 8);
    s->Serialize(&f_e0[5], 8);
    s->Serialize(&f_e0[6], 8);
    s->Serialize(&f_e0[7], 8);
    s->Serialize(&f_e0[8], 8);
    s->Serialize(&f_e0[9], 8);
    s->Serialize(&f_e0[10], 8);
    s->Serialize(&f_160, 4);
    s->Serialize(&f_164, 4);
    Ser_Sub(s, (Sub*)&f_c0);
    s->Serialize(&f_d4, 4);
    s->Serialize(&f_d8, 4);
    s->Serialize(&f_dc, 4);
  }
}
