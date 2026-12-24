// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "take cover".
// NAME: sr::State_TakeCover::Load
// sr::State_TakeCover::vf01: serialization. Maps the type id through a binary table lookup, runs gaia::State::vf01,
// then for old headers (version <= 0) reads the take-cover fields, gated on the stream version in *id.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_19596ec;

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
inline int FindIdx(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, g_19596ec); }
struct State_TakeCover : gaia::State {
  int field_40;
  int field_44;
  int field_48;
  int field_4c;
  int field_50;
  char field_54;
  char field_55;
  char field_56;
  char pad_57;
  char field_58[0x10];
  char field_68[8];
  int field_70;
  int field_74;
  int field_78;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00840d50
void State_TakeCover::vf01(Stream* s, unsigned* id, Header* h) {
  gaia::State::vf01(s, FindIdx(id), h);
  if (h->version <= 0) {
    char tmp;
    s->Read(&field_40, 4);
    s->Read(&field_44, 4);
    s->Read(&field_48, 4);
    if ((*id & 0xfff00000) < 0x100000) {
      s->Read(&tmp, 1);
    } else {
      s->Read(&field_4c, 4);
      s->Read(&field_55, 1);
    }
    if ((*id >> 20) >= 3 && (*id >> 20) < 4) {
      s->Read(&tmp, 1);
    }
    s->Read(&field_54, 1);
    s->Read(&field_78, 4);
    s->Read(&field_50, 4);
    s->Read(field_58, 0x10);
    if ((*id & 0xfff00000) >= 0x200000) {
      s->Read(field_68, 8);
      s->Read(&field_56, 1);
    }
    if ((*id & 0xfff00000) >= 0x500000) {
      s->Read(&field_70, 4);
      s->Read(&field_74, 4);
    }
  }
}
}
