// STATUS: MATCH
// DOES: [Magic] Saves the settings of any magic.
// NAME: sr::Magic::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

namespace sr {
struct EquipmentModel {
  char pad_0[0x78];
  void vf02(Stream* s, Info* info);                   // 0x7e4ac0
};
struct MagicModel : EquipmentModel {
  int f_78; int f_7c; int f_80; int f_84; int f_88; int f_8c; int f_90;
  char f_94; char pad_95[3];
  int f_98; int f_9c; int f_a0; int f_a4;
  __int64 f_a8; __int64 f_b0; __int64 f_b8; __int64 f_c0; __int64 f_c8;
  __int64 f_d0; __int64 f_d8; __int64 f_e0; __int64 f_e8; __int64 f_f0;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007e42c0
void sr::MagicModel::vf02(Stream* s, Info* info)
{
  EquipmentModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_78, 4);
    s->Serialize(&f_7c, 4);
    s->Serialize(&f_84, 4);
    s->Serialize(&f_88, 4);
    s->Serialize(&f_8c, 4);
    s->Serialize(&f_90, 4);
    s->Serialize(&f_a8, 8);
    s->Serialize(&f_b0, 8);
    s->Serialize(&f_b8, 8);
    s->Serialize(&f_c0, 8);
    s->Serialize(&f_c8, 8);
    s->Serialize(&f_d8, 8);
    s->Serialize(&f_e0, 8);
    s->Serialize(&f_94, 1);
    s->Serialize(&f_98, 4);
    s->Serialize(&f_9c, 4);
    s->Serialize(&f_e8, 8);
    s->Serialize(&f_a0, 4);
    s->Serialize(&f_a4, 4);
    s->Serialize(&f_f0, 8);
    s->Serialize(&f_80, 4);
    s->Serialize(&f_d0, 8);
  }
}
