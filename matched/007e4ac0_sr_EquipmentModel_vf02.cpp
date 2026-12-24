// STATUS: MATCH
// DOES: [Magic] Saves the settings of any magic or tech.
// NAME: sr::Equipment::Model::Save
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { char pad_0[0xc]; int ver; };
void Ser_5c(Stream* s, void* p);
void Ser_74(Stream* s, void* p);

namespace sr {
struct EquipmentModelBase {
  void vf02(Stream* s, Info* info);
};
struct EquipmentModel : EquipmentModelBase {
  char pad_0[0x58];
  int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 007e4ac0
void EquipmentModel::vf02(Stream* s, Info* info)
{
  EquipmentModelBase::vf02(s, info);
  if (info->ver <= 0) {
    s->Serialize(&f58, 4);
    Ser_5c(s, &f5c);
    s->Serialize(&f60, 4);
    s->Serialize(&f64, 4);
    s->Serialize(&f68, 4);
    s->Serialize(&f6c, 4);
    s->Serialize(&f70, 4);
    Ser_74(s, &f74);
  }
}
}
