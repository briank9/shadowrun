// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "get out of danger".
// NAME: sr::State_Evade::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, int table); };
extern int DAT_019595f8;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
struct State_Evade : gaia::State {
  char field_40[0x10];
  char field_50;
  char pad_51[0x78 - 0x51];
  char field_78[8];
  char field_80;
  void vf01(Stream* s, unsigned* ver, Header* h);
};

// FUNCTION: 00820090
void State_Evade::vf01(Stream* s, unsigned* ver, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(ver, DAT_019595f8), h);
  if (h->version <= 0) {
    s->Read(field_40, 0x10);
    if ((*ver & 0xfff00000) >= 0x100000) {
      s->Read(&field_50, 1);
    }
    if ((*ver >> 20) >= 3 && (*ver >> 20) < 4) {
      s->Read(&f, 1);
    }
    if ((*ver & 0xfff00000) >= 0x200000) {
      s->Read(field_78, 8);
      s->Read(&field_80, 1);
    }
  }
}
}
