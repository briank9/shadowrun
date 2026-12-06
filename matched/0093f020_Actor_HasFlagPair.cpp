// STATUS: MATCH
// FUNCTION: 0093f020
struct Actor {
  char pad_0[0x830];
  char f830;
  char f831;
  bool HasFlagPair();
};

bool Actor::HasFlagPair() {
  char v = (char)(f831 | f830);
  if (v == 0) return false;
  return true;
}
