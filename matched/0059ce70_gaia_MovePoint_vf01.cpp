// STATUS: MATCH
// DOES: [Loading] Loads a point of a route.
// NAME: gaia::MovePoint::Load
// gaia::MovePoint::vf01: serialization. Maps the type id through the binary table, runs the base vf01
// (0x46d8a0), then for old records (h->version <= 0) reads fields; one more when the id's high bits are set.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_1279cb4;

namespace gaia {
struct Base {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0xc];
};
struct MovePoint : Base {
  char field_c[0xc];   // 0x0c
  char field_18;       // 0x18
  char pad_19[3];
  char field_1c[8];    // 0x1c
  int field_24;        // 0x24
  int field_28;        // 0x28
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 0059ce70
void MovePoint::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  Base::vf01(s, f.Table_FindIndexBinary(id, g_1279cb4), h);
  if (h->version <= 0) {
    s->Read(field_c, 0xc);
    s->Read(&field_18, 1);
    s->Read(field_1c, 8);
    s->Read(&field_24, 4);
    if ((*id & 0xfff00000) >= 0x100000)
      s->Read(&field_28, 4);
  }
}
}
