// STATUS: MATCH
// DOES: [Game modes] Returns the answer of the base class, or false while the flag at offset 0x38c is set; virtual function 42 of sr::srGameType and 4 more classes.
// sr::srGameType::vf2A: if the bool at +0x38c is clear, tail-jumps to the base class vf2A (same stack argument), else returns 0.
struct GameTypeRounds {
  unsigned char vf2A(int a);
};

struct srGameType : GameTypeRounds {
  char pad_0[0x38c];
  bool field_38c;
  unsigned char vf2A(int a);
};

// FUNCTION: 00752110
unsigned char srGameType::vf2A(int a) {
  if (field_38c != false) {
    return 0;
  }
  return GameTypeRounds::vf2A(a);
}
