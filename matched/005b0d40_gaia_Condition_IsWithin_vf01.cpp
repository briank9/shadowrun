// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition about objects in an area.
// NAME: gaia::Condition_IsWithin::Load
// gaia::Condition_IsWithin::vf01: serialization. Maps the type id through a binary table lookup, runs the base
// Condition::vf01, then for old versions (hdr->version <= 0) reads flags/name and version-gated flags.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_1279d5c;
void __cdecl Stream_ReadWStringTemp(Stream* s, void* dst);

namespace gaia {
struct Condition {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x68];
};
struct Condition_IsWithin : Condition {
  char field_68;     // 0x68
  char field_69;     // 0x69
  char field_6a;     // 0x6a
  char pad_6b;
  char field_6c;     // 0x6c
  char field_6d;     // 0x6d
  char pad_6e[6];
  char field_74[4];  // 0x74
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 005b0d40
void Condition_IsWithin::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  Condition::vf01(s, f.Table_FindIndexBinary(id, g_1279d5c), h);
  if (h->version <= 0) {
    s->Read(&field_69, 1);
    s->Read(&field_68, 1);
    Stream_ReadWStringTemp(s, field_74);
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&field_6a, 1);
    if ((*id & 0xfff00000) >= 0x300000)
      s->Read(&field_6c, 1);
    if ((*id & 0xfff00000) >= 0x400000)
      s->Read(&field_6d, 1);
  }
}
}
