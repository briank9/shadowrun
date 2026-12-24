// STATUS: MATCH
// DOES: [Magic] Saves the settings of the glider tech (number 11).
// NAME: sr::Glider::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

namespace sr {
struct TechModel {
  char pad_0[0xb8];
  void vf02(Stream* s, Info* info);                   // 0x7e4850
};
struct GliderModel : TechModel {
  int f_b8;
  int f_bc;
  float f_c0[3];
  int f_cc;
  int f_d0;
  int f_d4;
  int f_d8;
  int f_dc;
  int f_e0;
  int f_e4;
  int f_e8;
  int f_ec;
  char f_f0[8];
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007e2030
void sr::GliderModel::vf02(Stream* s, Info* info)
{
  TechModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_bc, 4);
    for (int i = 0; i < 3; i++)
      s->Serialize(&f_c0[i], 4);
    s->Serialize(&f_cc, 4);
    s->Serialize(&f_d0, 4);
    s->Serialize(&f_d4, 4);
    s->Serialize(&f_b8, 4);
    s->Serialize(&f_d8, 4);
    s->Serialize(&f_dc, 4);
    s->Serialize(&f_e0, 4);
    s->Serialize(&f_e4, 4);
    s->Serialize(&f_e8, 4);
    s->Serialize(f_f0, 8);
  }
}
