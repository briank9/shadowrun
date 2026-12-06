// STATUS: MATCH
// Adept::GameType::vf14: tail-calls virtual slot 0x3c (index 15) of the global 0x1279348 object, if it is set.
extern struct GameTypeTarget* g_GameType_target_1279348;

struct GameTypeTarget {
  virtual int s00(); virtual int s01(); virtual int s02(); virtual int s03(); virtual int s04();
  virtual int s05(); virtual int s06(); virtual int s07(); virtual int s08(); virtual int s09();
  virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13(); virtual int s14();
  virtual void s15();
};

struct GameType {
  void vf14();
};

// FUNCTION: 004e54b0
void GameType::vf14() {
  if (g_GameType_target_1279348) {
    g_GameType_target_1279348->s15();
  }
}
