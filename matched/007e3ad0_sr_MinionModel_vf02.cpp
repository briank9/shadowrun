// STATUS: MATCH
// DOES: [Magic] Saves the settings of the Summon magic (number 0).
// NAME: sr::Minion::Model::Save
struct Stream {
  virtual void s00();
  virtual void s01();
  virtual void s02();
  virtual void s03();
  virtual void s04();
  virtual void s05();
  virtual void s06();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { int pad[3]; int ver; };
namespace sr {
struct MagicModel { void vf02(Stream* s, Info* i); };
struct MinionModel : MagicModel {
  char pad_0[0xf8];
  char f_f8[8]; char f_100[8]; int f_108; char f_10c[0xc]; char f_118[8]; char f_120[8]; char f_128[8];
  void vf02(Stream* s, Info* i);
};
// FUNCTION: 007e3ad0
void MinionModel::vf02(Stream* s, Info* i) {
  MagicModel::vf02(s, i);
  if (i->ver <= 0) {
    s->Serialize(f_f8, 8);
    s->Serialize(f_100, 8);
    s->Serialize(f_118, 8);
    s->Serialize(&f_108, 4);
    s->Serialize(f_10c, 0xc);
    s->Serialize(f_120, 8);
    s->Serialize(f_128, 8);
  }
}
}
