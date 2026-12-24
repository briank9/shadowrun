// STATUS: MATCH
// DOES: [Game logic] Loads the settings of the mission script condition about what can be seen.
// NAME: gaia::Condition_OnScreen::Load
// gaia::Condition_OnScreen::vf01: serialization. Maps the type id through a binary table lookup, runs the base
// Condition::vf01, then for old versions (hdr->version <= 0) reads its fields and the name from the stream.
// Same shape as matched/005ad730 (Condition_IsNear::vf01).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* g_1279d54;
void __cdecl Stream_ReadWStringTemp(Stream* s, void* dst);

namespace gaia {
struct Condition {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x68];
};
struct Condition_OnScreen : Condition {
  char field_68;     // 0x68
  char field_69;     // 0x69
  char pad_6a[2];
  int field_6c;
  int field_70;
  int field_74;
  int field_78;
  char field_7c;
  char pad_7d[3];
  char field_80[8];  // 0x80
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 005af1b0
void Condition_OnScreen::vf01(Stream* s, int id, Header* h) {
  Finder f;
  Condition::vf01(s, f.Table_FindIndexBinary(id, g_1279d54), h);
  if (h->version <= 0) {
    s->Read(&field_6c, 4);
    s->Read(&field_68, 1);
    s->Read(&field_70, 4);
    s->Read(&field_74, 4);
    s->Read(&field_7c, 1);
    s->Read(&field_78, 4);
    s->Read(&field_69, 1);
    Stream_ReadWStringTemp(s, field_80);
  }
}
}
