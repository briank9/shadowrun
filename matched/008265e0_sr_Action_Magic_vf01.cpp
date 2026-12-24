// STATUS: MATCH
// DOES: [Magic] Loads the settings of the mission script action for magic.
// NAME: sr::Action_Magic::Load
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Serialize(void* p, int n);   // +0x18
};
struct Info { char pad_0[0xc]; int ver; };
struct Tmp { void* Make(unsigned* v, int g); };
extern int g_195962c;
void Ser_60(Stream* s, void* p);

namespace sr {
struct ActionBase {
  void vf01(Stream* s, void* t, Info* info);
};
struct Action_Magic : ActionBase {
  char pad_0[0x58];
  int f58; int f5c; int f60;
  char pad_64[0x28];
  int f8c;
  void vf01(Stream* s, unsigned* ver, Info* info);
};

// FUNCTION: 008265e0
void Action_Magic::vf01(Stream* s, unsigned* ver, Info* info)
{
  Tmp t;
  ActionBase::vf01(s, t.Make(ver, g_195962c), info);
  if (info->ver <= 0) {
    s->Serialize(&f58, 4);
    s->Serialize(&f5c, 4);
    if ((*ver & 0xfff00000) >= 0x200000)
      Ser_60(s, &f60);
    if ((*ver & 0xfff00000) >= 0x300000)
      s->Serialize(&f8c, 4);
  }
}
}
