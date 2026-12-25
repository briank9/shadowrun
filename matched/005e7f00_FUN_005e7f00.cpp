// STATUS: MATCH
// DOES: [AI] Returns whether the area of the AI map is empty: the first number of all its 16 parts is 0xffff.
struct Tab5e7f00 {
  char pad_0[4];
  struct Ent {
    unsigned short id;
    char rest[0x38 - 2];
  } ents[16];
  bool AllEmpty();
};

// FUNCTION: 005e7f00
bool Tab5e7f00::AllEmpty() {
  for (int i = 0; i < 16; i++) {
    if (ents[i].id != 0xffff) return false;
  }
  return true;
}
