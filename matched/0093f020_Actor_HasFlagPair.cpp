// STATUS: MATCH
// DOES: [Player] Returns whether the flag at offset 0x830 or the one at offset 0x831 is set.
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
