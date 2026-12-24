// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "guard a place".
// NAME: sr::State_Guard::Load
// sr::State_Guard::vf01: serialization. Maps the type id through the binary table, runs gaia::State::vf01,
// then for old records (h->version <= 0) streams fields; more when the id's high bits are set.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_19596c0;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
};
}
namespace sr {
struct State_Guard : gaia::State {
  char pad_0[0x40];
  int field_40;
  char pad_44[0x18];
  int field_5c;
  int field_60;
  int field_64;
  char field_68[8];
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008361e0
void State_Guard::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(id, g_19596c0), h);
  if (h->version <= 0) {
    s->Read(&field_40, 4);
    s->Read(&field_5c, 4);
    if ((*id & 0xfff00000) >= 0x100000) {
      s->Read(&field_64, 4);
      s->Read(field_68, 8);
    }
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&field_60, 4);
  }
}
}
