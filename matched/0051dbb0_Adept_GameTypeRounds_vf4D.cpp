// STATUS: MATCH
// DOES: [Game modes] Does nothing; an empty function; virtual function 77 of Adept::GameTypeRounds and 1 more class.
// Virtual slot of GameTypeRounds: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct GameTypeRounds {
  virtual void vf4D();
};

// FUNCTION: 0051dbb0
void GameTypeRounds::vf4D() {
}
