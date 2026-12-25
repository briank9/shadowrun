// STATUS: MATCH
// DOES: [Player] Returns whether the state at offset 0xf98 is 2 or 3.
struct StateObj {
  char pad_0[0xf98];
  int field_f98;
  bool IsBusyOrPending();
};

// FUNCTION: 007a96f0
bool StateObj::IsBusyOrPending() {
  int s = field_f98;
  if (s == 2 || s == 3) {
    return true;
  }
  return false;
}
