// STATUS: MATCH
// DOES: [Magic] Saves the settings of the Resurrection magic (number 6).
// NAME: sr::Resurrection::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct WS { char* s; };
void Obj_CallVirt1CArg8(Stream* s, void* p);          // 0x48fa40
void Stream_WriteString(Stream* s, WS* str);          // 0x4903a0

namespace sr {
struct MagicModel {
  char pad_0[0xf8];
  void vf02(Stream* s, Info* info);                   // 0x7e42c0
};
struct ResurrectionModel : MagicModel {
  char f_f8[8];
  char f_100[8];
  char f_108[8];
  char f_110[8];
  char f_118[8];
  char f_120[8];
  char f_128[8];
  WS f_130;
  WS f_134;
  int f_138;
  int f_13c;
  int f_140;
  int f_144;
  int f_148;
  int f_14c;
  int f_150;
  int f_154;
  int f_158;
  char f_15c[0xc];
  int f_168;
  char f_16c[8];
  char f_174[8];
  char f_17c[8];
  char f_184[8];
  int f_18c;
  int f_190;
  int f_194;
  char f_198[8];
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007dec30
void sr::ResurrectionModel::vf02(Stream* s, Info* info)
{
  MagicModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&f_138, 4);
    s->Serialize(&f_140, 4);
    s->Serialize(f_f8, 8);
    s->Serialize(f_100, 8);
    s->Serialize(f_108, 8);
    s->Serialize(&f_14c, 4);
    s->Serialize(f_15c, 0xc);
    s->Serialize(&f_168, 4);
    Obj_CallVirt1CArg8(s, f_16c);
    Obj_CallVirt1CArg8(s, f_174);
    Obj_CallVirt1CArg8(s, f_17c);
    s->Serialize(&f_150, 4);
    s->Serialize(&f_154, 4);
    s->Serialize(&f_18c, 4);
    s->Serialize(&f_190, 4);
    Obj_CallVirt1CArg8(s, f_184);
    s->Serialize(&f_158, 4);
    s->Serialize(&f_148, 4);
    s->Serialize(f_198, 8);
    s->Serialize(f_110, 8);
    s->Serialize(f_120, 8);
    s->Serialize(&f_13c, 4);
    Stream_WriteString(s, &f_130);
    Stream_WriteString(s, &f_134);
    s->Serialize(f_128, 8);
    s->Serialize(f_118, 8);
  }
}
