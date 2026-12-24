// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "panic".
// NAME: sr::State_Panic::Load
// sr::State_Panic::vf01: serialization. Maps the type id through a binary table lookup, runs gaia::State::vf01,
// then for old headers (version <= 0) reads the panic fields, gated on the stream version in *id.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_19595fc;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
struct State_Panic : gaia::State {
  int field_40;        // 0x40
  char pad_44[0x14];
  char field_58[8];    // 0x58
  char field_60[0x10]; // 0x60
  char field_70[0x10]; // 0x70
  char field_80[0x10]; // 0x80
  char pad_90[6];
  char field_96;       // 0x96
  char pad_97[0x11];
  char field_a8[8];    // 0xa8
  char field_b0[8];    // 0xb0
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00820ce0
void State_Panic::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(id, g_19595fc), h);
  if (h->version <= 0) {
    s->Read(&field_40, 4);
    if ((*id & 0xfff00000) >= 0x100000) {
      s->Read(field_58, 8);
      s->Read(field_60, 0x10);
    }
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&field_96, 1);
    if ((*id & 0xfff00000) >= 0x300000) {
      s->Read(field_70, 0x10);
      s->Read(field_a8, 8);
      s->Read(field_b0, 8);
    }
    if ((*id & 0xfff00000) >= 0x500000)
      s->Read(field_80, 0x10);
  }
}
}
