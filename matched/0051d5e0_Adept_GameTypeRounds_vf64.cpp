// STATUS: MATCH
// DOES: [Game modes] Does nothing; an empty function; virtual function 100 of Adept::GameTypeRounds and 6 more classes.
// Virtual slot of GameTypeRounds: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct GameTypeRounds {
  virtual void vf64();
};

// FUNCTION: 0051d5e0
void GameTypeRounds::vf64() {
}
