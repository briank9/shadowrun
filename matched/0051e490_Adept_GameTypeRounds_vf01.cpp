// STATUS: MATCH
// DOES: [Game modes] Loads a game type with rounds: number of rounds and the length of each state.
// NAME: Adept::GameTypeRounds::Load
struct Table;
extern Table* DAT_01279350;

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

namespace Adept {
struct GameType {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004e77a0
};
struct GameTypeRounds : GameType {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  char pad_4[0x70 - 4];
  __int64 t70, t78, t80, t88, t90, t98, ta0;   // 0x70
  int pad_a8;
  int fac;          // 0xac
  int fb0;          // 0xb0
  char bb4, bb5;    // 0xb4
  char pad_b6[2];
  int fb8, fbc, fc0; // 0xb8
  char pad_c4[0xe8 - 0xc4];
  double de8;       // 0xe8
};

// FUNCTION: 0051e490
void GameTypeRounds::vf01(Stream* s, const Id& id, Ctx* c)
{
  GameType::vf01(s, Id(id, DAT_01279350), c);
  if (c->count <= 0) {
    s->Read(&fac, 4);
    s->Read(&fb0, 4);
    s->Read(&fb8, 4);
    s->Read(&fbc, 4);
    s->Read(&fc0, 4);
    s->Read(&t70, 8);
    s->Read(&t78, 8);
    s->Read(&t80, 8);
    s->Read(&t88, 8);
    s->Read(&t90, 8);
    s->Read(&t98, 8);
    s->Read(&ta0, 8);
    if ((id.v & 0xfff00000) >= 0x500000) {
      s->Read(&bb4, 1);
      s->Read(&bb5, 1);
    }
    if ((id.v & 0xfff00000) >= 0x600000) {
      s->Read(&de8, 8);
    }
  }
}
}
