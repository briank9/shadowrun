// STATUS: MATCH
// DOES: [Player] Returns whether the flag at offset 0x614 or the one at offset 0x616 is set.
// FUNCTION: 0093efc0
struct Flags {
  char pad_0[0x614];
  char f614;
  char pad_615;
  char f616;
  bool AnyPendingSet();
};

bool Flags::AnyPendingSet() {
  char v = (char)(f616 | f614);
  if (v == 0) return false;
  return true;
}
