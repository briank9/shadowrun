// STATUS: MATCH
// DOES: [Game modes] Does nothing; an empty function; virtual function 105 of Adept::GameTypeRounds and 1 more class.
// Virtual slot of GameTypeRounds: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct GameTypeRounds {
  virtual void vf69();
};

// FUNCTION: 0051d620
void GameTypeRounds::vf69() {
}
