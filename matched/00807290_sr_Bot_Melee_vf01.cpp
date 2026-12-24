// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "melee attack of a bot".
// NAME: sr::Bot_Melee::Load
// sr::State_Melee::vf01: serialization. Base gaia::State::vf01 with the id mapped through the binary table,
// then for old records (h->version <= 0) reads a dummy int (version < 1.0) and two fields (version >= 3.0).
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, int table); };
extern int DAT_01959588;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
struct State_Melee : gaia::State {
  char field_40;
  char pad_41[7];
  char field_48[8];
  void vf01(Stream* s, unsigned* ver, Header* h);
};

// FUNCTION: 00807290
void State_Melee::vf01(Stream* s, unsigned* ver, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(ver, DAT_01959588), h);
  if (h->version <= 0) {
    if ((*ver & 0xfff00000) < 0x100000) {
      s->Read(&f, 4);
    }
    if ((*ver & 0xfff00000) >= 0x300000) {
      s->Read(&field_40, 1);
      s->Read(field_48, 8);
    }
  }
}
}
