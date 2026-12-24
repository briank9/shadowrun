// STATUS: MATCH
// DOES: [Magic] Saves the settings of the Tree of Life magic (number 2).
// NAME: sr::TreeOfLife::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info { char pad_0[0xc]; int version; };
namespace sr {
struct MagicModel {
  char pad_0[0xf8];
  void vf02(Stream* s, Info* info);
};
struct TreeOfLifeModel : MagicModel {
  char f_f8[8];
  char f_100[4];
  void vf02(Stream* s, Info* info);
};
}
// FUNCTION: 007e04d0
void sr::TreeOfLifeModel::vf02(Stream* s, Info* info)
{
  MagicModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_f8, 8);
    s->Serialize(f_100, 4);
  }
}