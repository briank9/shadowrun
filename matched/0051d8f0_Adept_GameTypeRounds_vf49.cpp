// STATUS: MATCH
// DOES: [Game modes] Sets the round counter and the times of the match back.
// NAME: Adept::GameTypeRounds::Reset
struct GameType {
  char pad_0[0x5b];
  char b5b;
  void vf49(int a);
};
struct Rounds : GameType {
  char pad_5c[0xc4 - 0x5c];
  char c4, c5;
  char pad_c6[2];
  int c8;
  char pad_cc[4];
  double d0, d8;
  void vf49(int a);
};
// FUNCTION: 0051d8f0
void Rounds::vf49(int a) {
  GameType::vf49(a);
  b5b = (char)a;
  c8 = 0;
  c4 = 0;
  c5 = 0;
  d0 = -1.0;
  d8 = -1.0;
}
