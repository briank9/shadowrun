// STATUS: MATCH
// DOES: [Effects] Saves the settings of the mission script action for effects.
// NAME: sr::Action_Effect::Save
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
void Stream_WriteString(Stream* s, void* p);     // 0x4903a0
void Wrap_Call_005f59e0(Stream* s, void* p);     // 0x5f59e0
void Archive_WriteWString(Stream* s, void* p);   // 0x4904b0
namespace gaia { struct Action { void vf02(Stream* s, Info* i); }; }
namespace sr {
struct Action_Effect : gaia::Action {
  char pad_0[0x58];
  char f_58[8]; int f_60; char f_64[0x2c]; char f_90; char pad_91[3]; int f_94; char f_98; char f_99;
  char pad_9a[0xa];
  int f_a4;
  void vf02(Stream* s, Info* i);
};
// FUNCTION: 008293d0
void Action_Effect::vf02(Stream* s, Info* i) {
  gaia::Action::vf02(s, i);
  if (i->ver <= 0) {
    s->Serialize(&f_a4, 4);
    s->Serialize(f_58, 8);
    Stream_WriteString(s, &f_60);
    Wrap_Call_005f59e0(s, f_64);
    s->Serialize(&f_90, 1);
    Archive_WriteWString(s, &f_94);
    s->Serialize(&f_98, 1);
    s->Serialize(&f_99, 1);
  }
}
}
