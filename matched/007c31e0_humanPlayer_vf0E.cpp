// STATUS: MATCH
// DOES: [Player] Returns whether the object of the reference at offset 0x11c still exists; virtual function 14 of sr::humanPlayer.
struct SubPart {
  int Method();
};

struct humanPlayer {
  char pad_0[0x11c];
  SubPart field_11c;
  bool vf0E();
};

// FUNCTION: 007c31e0
bool humanPlayer::vf0E() {
  if (field_11c.Method() != 0) {
    return true;
  }
  return false;
}
