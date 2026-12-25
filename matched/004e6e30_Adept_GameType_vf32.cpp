// STATUS: MATCH
// DOES: [Shared] Sets the given value to 0xff and returns it.
// Adept::GameType::vf32: calls a helper on the object with 0xff, returns the object (stdcall, 1 arg).
struct GameType {
  void Helper(int v);
};

// FUNCTION: 004e6e30
GameType* __stdcall Adept_GameType_vf32(GameType* p) {
  p->Helper(0xff);
  return p;
}
