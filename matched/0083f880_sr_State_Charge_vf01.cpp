// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "charge with a melee attack".
// NAME: sr::State_Charge::Load
// sr::State_Charge::vf01: serialization. Maps the type id through a binary table lookup, runs gaia::State::vf01,
// then for old headers (version <= 0) reads the charge fields, gated on the stream version in *id.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_19596e8;
struct Vec2 { float x, y; };

namespace gaia {
struct State {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x40];
};
}
namespace sr {
inline int FindIdx(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, g_19596e8); }
struct State_Charge : gaia::State {
  char field_40[8];
  char field_48[8];
  char field_50[0x10];
  char field_60[0x10];
  int field_70;
  int pad_74[2];
  int field_7c;
  int field_80;
  int field_84;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 0083f880
void State_Charge::vf01(Stream* s, unsigned* id, Header* h) {
  gaia::State::vf01(s, FindIdx(id), h);
  if (h->version <= 0) {
    int tmp;
    s->Read(field_40, 8);
    s->Read(field_48, 8);
    s->Read(field_50, 0x10);
    if ((*id >> 20) < 1) {
      s->Read(&tmp, 4);
      s->Read(&tmp, 4);
      s->Read(&tmp, 4);
    } else if ((*id >> 20) < 2) {
      s->Read(&tmp, 4);
    } else {
      s->Read(&field_70, 4);
      s->Read(field_50, 0x10);
    }
    if ((*id >> 20) >= 3 && (*id >> 20) < 0xb) {
      s->Read(&tmp, 4);
    }
    if ((*id & 0xfff00000) >= 0x400000) {
      s->Read(&field_7c, 4);
    }
    if ((*id & 0xfff00000) >= 0x500000) {
      s->Read(field_60, 0x10);
      s->Read(&field_80, 4);
      s->Read(&field_84, 4);
    }
    if ((*id >> 20) >= 6 && (*id >> 20) < 0xb) {
      s->Read(&tmp, 1);
    }
    if ((*id >> 20) >= 8 && (*id >> 20) < 0xb) {
      s->Read(&tmp, 4);
      s->Read(&tmp, 4);
    }
    if ((*id >> 20) >= 9 && (*id >> 20) < 0xb) {
      Vec2 z;
      z.x = 0.0f;
      z.y = 0.0f;
      s->Read(&z, 8);
    }
  }
}
}
