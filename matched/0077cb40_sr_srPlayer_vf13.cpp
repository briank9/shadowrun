// STATUS: MATCH
// DOES: [Player] Returns the flag at offset 0x104, or false while the one at offset 0x21a is set; virtual function 19 of sr::srPlayer and 2 more classes.
struct srPlayer {
  char pad_0[0x104];
  unsigned char field_104;
  char pad_105[0x21a - 0x105];
  unsigned char field_21a;
  unsigned char vf13();
};

// FUNCTION: 0077cb40
unsigned char srPlayer::vf13() {
  if (field_21a != 0) {
    return 0;
  }
  return field_104;
}
