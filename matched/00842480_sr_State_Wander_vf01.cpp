// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "walk around".
// NAME: sr::State_Wander::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_19596f4;
void Stream_ReadWStringTemp(Stream* s, void* str);

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
struct State_Wander : gaia::State {
  int field_40;        // 0x40
  char field_44[8];    // 0x44
  char field_4c[0x44]; // 0x4c
  int field_90;        // 0x90
  int field_94;        // 0x94
  char field_98;       // 0x98
  char field_99;       // 0x99
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00842480
void State_Wander::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(id, g_19596f4), h);
  if (h->version <= 0) {
    s->Read(&field_40, 4);
    s->Read(field_44, 8);
    Stream_ReadWStringTemp(s, field_4c);
    if ((*id & 0xfff00000) >= 0x100000) {
      s->Read(&field_90, 4);
      s->Read(&field_94, 4);
      s->Read(&field_98, 1);
    }
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&field_99, 1);
  }
}
}
