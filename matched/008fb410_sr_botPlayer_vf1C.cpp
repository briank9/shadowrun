// STATUS: MATCH
// DOES: [Bots] Copies 24 bytes from the given record to the object (offset 0x548); virtual function 28 of sr::botPlayer.
struct botPlayer {
  char pad_0[0x548];
  unsigned field_548[6];                               // +0x548
  void vf1C(unsigned* p);
};

// FUNCTION: 008fb410
void botPlayer::vf1C(unsigned* p) {
  field_548[0] = p[0];
  field_548[1] = p[1];
  field_548[2] = p[2];
  field_548[3] = p[3];
  field_548[4] = p[4];
  field_548[5] = p[5];
}
