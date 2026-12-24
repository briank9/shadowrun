// STATUS: MATCH
// DOES: [Animation] Loads the holder of one animation from a file.
// NAME: Anim::AnimHolder::Load
// Anim::AnimHolder::vf01: serialization. Maps the type id through the binary table, runs the base
// BlenderNodeBase::vf01, then for old records (h->version <= 0) reads the fields; some depend on the id's version bits.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
struct Pair { int a; int b; };
extern void* DAT_01277a54;
extern Pair DAT_01277b08;

namespace Anim {
struct BlenderNodeBase {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x8];
};
struct AnimHolder : BlenderNodeBase {
  Pair field_08;
  int field_10;
  char field_14;
  char field_15;
  char field_16;
  char field_17;
  Pair field_18;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 004b2ce0
void AnimHolder::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  char d;
  BlenderNodeBase::vf01(s, f.Table_FindIndexBinary(id, DAT_01277a54), h);
  if (h->version <= 0) {
    s->Read(&field_08, 8);
    s->Read(&field_14, 1);
    if ((*id & 0xfff00000) < 0x700000)
      s->Read(&d, 1);
    s->Read(&field_15, 1);
    if ((*id & 0xfff00000) >= 0x700000)
      s->Read(&field_16, 1);
    if ((*id & 0xfff00000) < 0x700000)
      s->Read(&d, 1);
    s->Read(&field_18, 8);
    if ((*id & 0xfff00000) < 0x600000)
      field_08 = DAT_01277b08;
  }
}
}
