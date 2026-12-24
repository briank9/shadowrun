// STATUS: MATCH
// DOES: [Magic] Saves the settings of the Smoke magic (number 4).
// NAME: sr::Ghost::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

namespace sr {
struct MagicModel {
  char pad_0[0xf8];
  void vf02(Stream* s, Info* info);                   // 0x7e42c0
};
struct GhostModel : MagicModel {
  int f_f8;
  int f_fc;
  int f_100;
  int f_104;
  float f_108[3];
  int f_114;
  int f_118;
  int f_11c;
  float f_120[3];
  int pad_12c[3];
  char f_138[8];
  char f_140[8];
  char f_148[8];
  int f_150;
  int f_154;
  int f_158;
  int pad_15c;
  char f_160[16];
  char f_170[16];
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007df7c0
void sr::GhostModel::vf02(Stream* s, Info* info)
{
  MagicModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_f8, 4);
    s->Serialize(&f_fc, 4);
    s->Serialize(&f_104, 4);
    s->Serialize(&f_100, 4);
    for (int i = 0; i < 3; i++)
      s->Serialize(&f_108[i], 4);
    s->Serialize(&f_114, 4);
    s->Serialize(&f_11c, 4);
    s->Serialize(&f_118, 4);
    for (int i = 0; i < 3; i++)
      s->Serialize(&f_120[i], 4);
    s->Serialize(f_138, 8);
    s->Serialize(f_140, 8);
    s->Serialize(f_148, 8);
    s->Serialize(&f_150, 4);
    s->Serialize(&f_154, 4);
    s->Serialize(&f_158, 4);
    s->Serialize(f_160, 16);
    s->Serialize(f_170, 16);
  }
}
