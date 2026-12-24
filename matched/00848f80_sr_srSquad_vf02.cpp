// STATUS: MATCH
// DOES: [AI] Saves the data of a squad of bots.
// NAME: sr::srSquad::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info { char pad_0[0xc]; int version; };
namespace gaia {
struct Squad {
  char pad_0[0x36a];
  void vf02(Stream* s, Info* info);
};
}
namespace sr {
struct srSquad : gaia::Squad {
  char f_36a[1];
  char pad_36b[5];
  char f_370[8];
  void vf02(Stream* s, Info* info);
};
}
// FUNCTION: 00848f80
void sr::srSquad::vf02(Stream* s, Info* info)
{
  gaia::Squad::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f_36a, 1);
    s->Serialize(f_370, 8);
  }
}