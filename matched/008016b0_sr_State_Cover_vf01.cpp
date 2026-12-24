// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "watch where the opponent disappeared".
// NAME: sr::State_Cover::Load
// sr::State_Cover::vf01: serialization. Maps the type id through a binary table lookup, runs gaia::State::vf01,
// then for old headers (version <= 0) reads the cover fields, gated on the stream version in *id.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_1959568;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
struct State_Cover : gaia::State {
  int field_40;      // 0x40
  char field_44[8];  // 0x44
  char field_4c[0x10]; // 0x4c
  char field_5c[8];  // 0x5c
  char field_64[8];  // 0x64
  char field_6c[0x10]; // 0x6c
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008016b0
void State_Cover::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(id, g_1959568), h);
  if (h->version <= 0) {
    s->Read(&field_40, 4);
    if ((*id & 0xfff00000) >= 0x100000)
      s->Read(field_44, 8);
    if ((*id & 0xfff00000) >= 0x200000) {
      s->Read(field_4c, 0x10);
      s->Read(field_5c, 8);
      s->Read(field_64, 8);
      s->Read(field_6c, 0x10);
    }
  }
}
}
