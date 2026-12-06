// STATUS: MATCH
struct GameTypeRounds {
  void vf46();
};

struct QueueObj {
  void DrainAndRelease();
};

struct gaiaGameType : GameTypeRounds {
  char pad_1[0xf0];
  QueueObj queue_f0;
  char pad_f1[0x118 - 0xf1];
  int field_118;
  void vf46();
};

// FUNCTION: 00590e50
void gaiaGameType::vf46() {
  GameTypeRounds::vf46();
  field_118 = 0;
  queue_f0.DrainAndRelease();
}
