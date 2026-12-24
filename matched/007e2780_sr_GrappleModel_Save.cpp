// STATUS: MATCH
// DOES: [Magic] Saves the settings of the grapple tech (number 17).
// NAME: sr::Grapple::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct IntArray { int* m_data; int m_size; };
Stream& operator<<(Stream& s, const IntArray& a);     // 0x6bfda0

namespace sr {
struct TechModel {
  char pad_0[0xb8];
  void vf02(Stream* s, Info* info);                   // 0x7e4850
};
struct GrappleModel : TechModel {
  char f_b8[8];
  int f_c0;
  int f_c4;
  int f_c8;
  int f_cc;
  int f_d0;
  int f_d4;
  int f_d8;
  char f_dc[0xc];
  char f_e8[8];
  char f_f0[8];
  char f_f8[8];
  char f_100[8];
  char f_108[8];
  char f_110[8];
  char f_118[8];
  char f_120[8];
  char f_128[8];
  char f_130[8];
  char f_138[8];
  IntArray f_140;
  IntArray f_148;
  void Save(Stream* s, Info* info);
};
}

// FUNCTION: 007e2780
void sr::GrappleModel::Save(Stream* s, Info* info)
{
  TechModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_b8, 8);
    s->Serialize(&f_c0, 4);
    s->Serialize(&f_c4, 4);
    s->Serialize(&f_c8, 4);
    s->Serialize(&f_cc, 4);
    s->Serialize(&f_d0, 4);
    s->Serialize(&f_d4, 4);
    s->Serialize(&f_d8, 4);
    s->Serialize(f_dc, 0xc);
    s->Serialize(f_e8, 8);
    s->Serialize(f_f0, 8);
    s->Serialize(f_f8, 8);
    s->Serialize(f_100, 8);
    s->Serialize(f_108, 8);
    s->Serialize(f_110, 8);
    s->Serialize(f_118, 8);
    s->Serialize(f_120, 8);
    s->Serialize(f_128, 8);
    s->Serialize(f_130, 8);
    s->Serialize(f_138, 8);
    *s << f_140;
    *s << f_148;
  }
}
