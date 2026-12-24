// STATUS: MATCH
// DOES: [Magic] Saves the settings of the Strangle magic (number 3).
// NAME: sr::Strangle::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };

void Obj_CallVirt1CArg8(Stream* s, void* p);          // 0x48fa40
void Stream_WritePairArray(Stream* s, void* p);       // 0x4e7530

namespace sr {
struct MagicModel {
  char pad_0[0xf8];
  void vf02(Stream* s, Info* info);                   // 0x7e42c0
};
struct StrangleModel : MagicModel {
  char f_f8[8];        // +0xf8
  int f_100;
  int f_104;
  int f_108;
  int f_10c;
  int f_110;
  char f_114[8];       // +0x114
  int f_11c;
  int f_120;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007e0180
void sr::StrangleModel::vf02(Stream* s, Info* info)
{
  MagicModel::vf02(s, info);
  if (info->version <= 0) {
    Stream_WritePairArray(s, f_f8);
    s->Serialize(&f_100, 4);
    s->Serialize(&f_108, 4);
    s->Serialize(&f_10c, 4);
    s->Serialize(&f_110, 4);
    s->Serialize(&f_11c, 4);
    s->Serialize(&f_104, 4);
    s->Serialize(&f_120, 4);
    Obj_CallVirt1CArg8(s, f_114);
  }
}
