// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "fly into a rage".
// NAME: sr::State_Berserk::Load
// sr::State_Berserk::vf01: serialization. Maps the type id through a binary table lookup, runs gaia::State::vf01,
// then for old headers (version <= 0) reads the berserk fields, gated on the stream version in *id.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_1959604;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
struct State_Berserk : gaia::State {
  char field_40, field_41, field_42, field_43, field_44, field_45, field_46, field_47; // 0x40
  char pad_48[4];
  char field_4c[0x10]; // 0x4c
  char field_5c[0x10]; // 0x5c
  char pad_6c[4];
  int field_70, field_74, field_78;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 008227d0
void State_Berserk::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::State::vf01(s, f.Table_FindIndexBinary(id, g_1959604), h);
  if (h->version <= 0) {
    if ((*id & 0xfff00000) >= 0x100000) {
      s->Read(&field_41, 1);
      s->Read(&field_42, 1);
      s->Read(&field_43, 1);
      s->Read(&field_70, 4);
      s->Read(field_4c, 0x10);
    }
    if ((*id & 0xfff00000) >= 0x200000)
      s->Read(&field_45, 1);
    if ((*id & 0xfff00000) >= 0x300000) {
      s->Read(field_5c, 0x10);
      s->Read(&field_46, 1);
    }
    if ((*id & 0xfff00000) >= 0x400000) {
      s->Read(&field_44, 1);
      s->Read(&field_78, 4);
    }
    if ((*id & 0xfff00000) >= 0x500000)
      s->Read(&field_74, 4);
    if ((*id & 0xfff00000) >= 0x800000)
      s->Read(&field_40, 1);
  }
}
}
