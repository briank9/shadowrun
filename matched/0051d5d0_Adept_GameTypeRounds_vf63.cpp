// STATUS: MATCH
// DOES: [Game modes] Does nothing; an empty function; virtual function 99 of Adept::GameTypeRounds and 6 more classes.
// Virtual slot 0x63 of Adept::GameTypeRounds: empty body (ret only).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct GameTypeRounds {
  virtual void vf63();
};

// FUNCTION: 0051d5d0
void GameTypeRounds::vf63() {
}
