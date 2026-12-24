// STATUS: MATCH
// DOES: [Magic] Saves the settings of the smartlink tech (number 16).
// NAME: sr::Smartlink::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct WS { char* s; };
void Stream_WriteString(Stream* s, WS* str);          // 0x4903a0

namespace sr {
struct TechModel {
  char pad_0[0xb8];
  void vf02(Stream* s, Info* info);                   // 0x7e4850
};
struct SmartlinkModel : TechModel {
  int f_b8;
  int f_bc;
  int f_c0;
  int f_c4;
  int f_c8;
  int f_cc;
  char f_d0[8];
  char f_d8[8];
  WS f_e0;
  int f_e4;
  int f_e8;
  int f_ec;
  int f_f0;
  int f_f4;
  int f_f8;
  int f_fc;
  int f_100;
  int f_104;
  char f_108[8];
  char f_110[8];
  char f_118[0xc];
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007e16c0
void sr::SmartlinkModel::vf02(Stream* s, Info* info)
{
  TechModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_b8, 4);
    s->Serialize(&f_bc, 4);
    s->Serialize(f_d0, 8);
    s->Serialize(&f_e4, 4);
    s->Serialize(&f_e8, 4);
    s->Serialize(&f_ec, 4);
    s->Serialize(&f_100, 4);
    s->Serialize(&f_104, 4);
    s->Serialize(f_d8, 8);
    Stream_WriteString(s, &f_e0);
    s->Serialize(f_108, 8);
    s->Serialize(&f_f4, 4);
    s->Serialize(&f_f0, 4);
    s->Serialize(f_110, 8);
    s->Serialize(f_118, 0xc);
    s->Serialize(&f_f8, 4);
    s->Serialize(&f_fc, 4);
    s->Serialize(&f_c0, 4);
    s->Serialize(&f_c4, 4);
    s->Serialize(&f_c8, 4);
    s->Serialize(&f_cc, 4);
  }
}
