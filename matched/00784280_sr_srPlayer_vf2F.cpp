// STATUS: MATCH
// DOES: [Player] Copies 8 bytes from the given record to the object (offset 0x228); virtual function 47 of sr::srPlayer and 2 more classes.
// sr::srPlayer::vf2F: copies two 32-bit words from the argument pointer into this+0x228 / +0x22c (thiscall, ret 4).
namespace sr {
struct srPlayer {
  char pad_0[0x228];
  int field_228;
  int field_22c;
  void vf2F(const int* src);
};
}

// FUNCTION: 00784280
void sr::srPlayer::vf2F(const int* src) {
  field_228 = src[0];
  field_22c = src[1];
}
