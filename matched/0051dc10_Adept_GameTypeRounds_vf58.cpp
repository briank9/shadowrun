// STATUS: MATCH
// DOES: [Game modes] Does nothing; an empty function; virtual function 88 of Adept::GameTypeRounds and 1 more class.
// Virtual slot of GameTypeRounds: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct GameTypeRounds {
  virtual void vf58();
};

// FUNCTION: 0051dc10
void GameTypeRounds::vf58() {
}
