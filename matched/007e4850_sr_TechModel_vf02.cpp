// STATUS: MATCH
// DOES: [Magic] Saves the settings of any tech.
// NAME: sr::Tech::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct Pair8 { int a; int b; };
extern Pair8 g_defaultPair;

namespace sr {
struct EquipmentModel {
  char pad_0[0x78];
  void vf02(Stream* s, Info* info);
};
struct TechModel : EquipmentModel {
  int f_78;
  char f_7c;
  char pad_7d[3];
  __int64 f_80;
  __int64 f_88;
  __int64 f_90;
  int f_98;
  int f_9c;
  __int64 f_a0;
  __int64 f_a8;
  int f_b0;
  int f_b4;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007e4850
void sr::TechModel::vf02(Stream* s, Info* info)
{
  EquipmentModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_78, 4);
    s->Serialize(&f_7c, 1);
    s->Serialize(&f_80, 8);
    s->Serialize(&f_88, 8);
    s->Serialize(&f_90, 8);
    s->Serialize(&f_98, 4);
    s->Serialize(&f_9c, 4);
    s->Serialize(&f_a8, 8);
    Pair8 p = g_defaultPair;
    float f = 0.0f;
    s->Serialize(&p, 8);
    s->Serialize(&f, 4);
    s->Serialize(&f_a0, 8);
    s->Serialize(&f_b0, 4);
    s->Serialize(&f_b4, 4);
  }
}
