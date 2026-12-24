// STATUS: MATCH
// DOES: [AI] Loads the settings of the behaviour "shoot in sweeps and bursts", with a set of shooting settings for each situation.
// NAME: sr::State_Fire::Load
// sr::State_Fire::vf01: load; base state first, then old-version fields and the 0x38-byte element array.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);   // +0x18
};
struct Header { char pad_0[0xc]; int version; };
struct Table;
struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x48dec0 Table_FindIndexBinary
};
extern Table* DAT_019595ec;

struct Vec2 { float x, y; Vec2() : x(0.0f), y(0.0f) {} };

struct Elem {
  char d[0x38];
  void Load(Stream* s);   // 0x81e280
};

namespace gaia { struct State { void vf01(Stream* s, const Id& id, Header* h); }; }   // 0x5b8050

namespace sr {
struct State_Fire : gaia::State {
  char pad_0[0x48];
  Elem* elems;          // +0x48
  char pad_4c[0xa8 - 0x4c];
  int fa8;
  char fac[8];
  char fb4[8];
  char fbc[8];
  char fc4[8];
  char fcc[8];
  char fd4[8];
  char fdc[8];
  char fe4[8];
  char fec[8];
  char ff4[8];
  int ffc;
  int f100;
  int f104;
  int f108;
  char f10c[8];
  void vf01(Stream* s, const Id& id, Header* h);
};

// FUNCTION: 0081e540
void State_Fire::vf01(Stream* s, const Id& id, Header* h)
{
  gaia::State::vf01(s, Id(id, DAT_019595ec), h);
  if (h->version <= 0) {
    s->Read(&fa8, 4);
    if ((id.v & 0xfff00000) < 0x100000) {
      Vec2 t;
      s->Read(&t, 8);
    }
    s->Read(fac, 8);
    s->Read(fb4, 8);
    s->Read(fbc, 8);
    s->Read(fc4, 8);
    s->Read(fcc, 8);
    s->Read(fdc, 8);
    s->Read(fe4, 8);
    s->Read(fec, 8);
    s->Read(ff4, 8);
    s->Read(&ffc, 4);
    s->Read(&f100, 4);
    s->Read(&f104, 4);
    if ((id.v & 0xfff00000) >= 0x200000)
      s->Read(&f108, 4);
    s->Read(fd4, 8);
    s->Read(f10c, 8);
    if ((id.v & 0xfff00000) >= 0x300000) {
      unsigned n;
      s->Read(&n, 4);
      for (unsigned i = 0; i < n; i++)
        elems[i].Load(s);
    }
  }
}
}
