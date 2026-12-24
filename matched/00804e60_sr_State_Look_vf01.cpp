// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "look around".
// NAME: sr::State_Look::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_195957c;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
};
}
namespace sr {
struct State_Look : gaia::State {
  char pad_0[0x78];
  char field_78[8];
  char field_80[0x10];
  char field_90[8];
  char field_98[8];
  char field_a0[8];
  int field_a8;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00804e60
void State_Look::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(id, g_195957c), h);
  if (h->version <= 0) {
    s->Read(field_90, 8);
    s->Read(field_98, 8);
    s->Read(field_a0, 8);
    s->Read(&field_a8, 4);
    if ((*id & 0xfff00000) >= 0x300000) {
      s->Read(field_78, 8);
      s->Read(field_80, 0x10);
    }
  }
}
}
