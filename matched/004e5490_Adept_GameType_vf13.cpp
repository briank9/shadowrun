// STATUS: MATCH
// NAME: Adept::GameType::Update
// DOES: [Game modes] Calls virtual function 14 (table offset 0x38) of the current mission (0x1279348); does nothing when the current mission (0x1279348) does not exist; virtual function 19 (Update) of Adept::GameType.
// Adept::GameType::vf13: tail-calls virtual slot 0x38 (index 14) of the global 0x1279348 object, if it is set.
extern struct GameTypeTarget* g_GameType_target_1279348;

struct GameTypeTarget {
  virtual int s00(); virtual int s01(); virtual int s02(); virtual int s03(); virtual int s04();
  virtual int s05(); virtual int s06(); virtual int s07(); virtual int s08(); virtual int s09();
  virtual int s10(); virtual int s11(); virtual int s12(); virtual int s13();
  virtual void s14();
  virtual void s15();
};

struct GameType {
  void vf13();
  void vf14();
};

// FUNCTION: 004e5490
void GameType::vf13() {
  if (g_GameType_target_1279348) {
    g_GameType_target_1279348->s14();
  }
}
