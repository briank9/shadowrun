// STATUS: MATCH
// DOES: [AI] Loads the settings of the bot behaviour "cast Strangle".
// NAME: sr::Bot_Strangle::Load
// sr::Bot_Strangle::vf01: serialize - base State::vf01 with a converted version, then 5 fields.

struct Table;

struct Version {
  unsigned v;
  Version& Convert(const Version& src, Table* t);
};

struct Stream {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void Serialize(void* p, int n);  // 0x18
};

struct Ctx {
  char pad_0[0xc];
  int count;  // 0xc
};

extern Table* DAT_0195958c;

namespace gaia {
struct State {
  void vf01(Stream* s, Version& v, Ctx* c);
};
}

namespace sr {
struct Bot_Strangle : gaia::State {
  char pad_0[0x40];
  char f40;      // 0x40
  char pad_41[3];
  int f44;       // 0x44
  int f48;       // 0x48
  int f4c;       // 0x4c
  char f50[0x10];  // 0x50
  void vf01(Stream* s, const Version& ver, Ctx* c);
};

// FUNCTION: 00807ad0
void Bot_Strangle::vf01(Stream* s, const Version& ver, Ctx* c) {
  Version v;
  gaia::State::vf01(s, v.Convert(ver, DAT_0195958c), c);
  if (c->count > 0) return;
  s->Serialize(&f40, 1);
  s->Serialize(&f44, 4);
  s->Serialize(f50, 0x10);
  s->Serialize(&f48, 4);
  s->Serialize(&f4c, 4);
}
}
