// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition about the distance of objects.
// NAME: gaia::Condition_IsNear::Load
// gaia::Condition_IsNear::vf01: serialization. Maps the type id through a binary table lookup, runs the base
// Condition::vf01, then for old versions (hdr->version <= 0) reads radius/flags/name from the stream.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* g_1279d4c;
void __cdecl Stream_ReadWStringTemp(Stream* s, void* dst);

namespace gaia {
struct Condition {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x68];
};
struct Condition_IsNear : Condition {
  char field_68;     // 0x68
  char field_69;     // 0x69
  char field_6a;     // 0x6a
  char pad_6b;
  char field_6c[0x4c]; // 0x6c
  float field_b8;    // 0xb8
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 005ad730
void Condition_IsNear::vf01(Stream* s, int id, Header* h) {
  Finder f;
  Condition::vf01(s, f.Table_FindIndexBinary(id, g_1279d4c), h);
  if (h->version <= 0) {
    s->Read(&field_b8, 4);
    s->Read(&field_68, 1);
    s->Read(&field_69, 1);
    s->Read(&field_6a, 1);
    Stream_ReadWStringTemp(s, field_6c);
  }
}
}
