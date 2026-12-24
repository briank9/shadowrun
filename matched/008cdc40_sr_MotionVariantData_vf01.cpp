// STATUS: MATCH
// DOES: [Animation] Loads the limits for random variations of a movement of one part.
// NAME: sr::MotionVariantData::Load
// sr::MotionVariantData::vf01: serialization. Maps the type id through the binary table, runs the base vf01,
// then for old records (h->version <= 0) reads five 8-byte ranges (a sixth one for ids >= 0x400000) and
// re-randomises the lerped fields.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01959ea0;

namespace sr {
struct MotionVariantBase {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0xc];
};
struct MotionVariantData : MotionVariantBase {
  char r_0c[8];
  char r_14[8];
  char r_1c[8];
  char r_24[8];
  char r_2c[8];
  char r_34[8];
  void Random_LerpRangeFields();
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008cdc40
void MotionVariantData::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  MotionVariantBase::vf01(s, f.Table_FindIndexBinary(id, DAT_01959ea0), h);
  if (h->version <= 0) {
    s->Read(r_0c, 8);
    s->Read(r_14, 8);
    s->Read(r_2c, 8);
    s->Read(r_34, 8);
    s->Read(r_1c, 8);
    if ((*id & 0xfff00000) >= 0x400000)
      s->Read(r_24, 8);
    Random_LerpRangeFields();
  }
}
}
