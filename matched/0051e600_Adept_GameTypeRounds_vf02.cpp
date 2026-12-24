// STATUS: MATCH
// DOES: [Game modes] Saves a game type with rounds: number of rounds and the length of each state.
// NAME: Adept::GameTypeRounds::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* p, int n);   // slot 7
};
struct Version { int a, b, c, d; };

namespace Adept {
struct GameType {
  char pad_0[0x70];
  void vf02(Stream* s, Version* v);   // 0x4e84d0
};
struct GameTypeRounds : GameType {
  double t70, t78, t80, t88, t90, t98, ta0;   // +0x70
  int pad_a8;
  int fac;   // +0xac
  int fb0;
  char bb4, bb5, pad_b6[2];
  int fb8, fbc, fc0;
  char pad_c4[0xe8 - 0xc4];
  double de8;
  void vf02(Stream* s, Version* v);
};
}

// FUNCTION: 0051e600
void Adept::GameTypeRounds::vf02(Stream* s, Version* v) {
  GameType::vf02(s, v);
  if (v->d <= 0) {
    s->Write(&fac, 4);
    s->Write(&fb0, 4);
    s->Write(&fb8, 4);
    s->Write(&fbc, 4);
    s->Write(&fc0, 4);
    s->Write(&t70, 8);
    s->Write(&t78, 8);
    s->Write(&t80, 8);
    s->Write(&t88, 8);
    s->Write(&t90, 8);
    s->Write(&t98, 8);
    s->Write(&ta0, 8);
    s->Write(&bb4, 1);
    s->Write(&bb5, 1);
    s->Write(&de8, 8);
  }
}
