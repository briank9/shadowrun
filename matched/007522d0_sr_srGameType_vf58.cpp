// STATUS: MATCH
// DOES: [Game modes] Start of the running round: also asks for a check of the team sizes.
// NAME: sr::srGameType::EnterRunning
struct GameTypeRounds {
  void vf58();
};

struct Query {
  bool IsListEmpty();
};

extern Query g_query_193e520;

namespace sr {
struct srGameType {
  char pad_0[0x5b];
  char b5b;
  char pad_1[0xec];
  int f148;
  char pad_2[0xbd];
  bool f209;
  void vf58();
};
}

// FUNCTION: 007522d0
void sr::srGameType::vf58() {
  ((GameTypeRounds*)this)->vf58();
  if (b5b != 0) {
    f209 = true;
    if (g_query_193e520.IsListEmpty()) {
      f148 = 1;
    }
  }
}
