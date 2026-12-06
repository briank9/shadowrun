// STATUS: MATCH
namespace sr {
struct srPlayer {
  char pad_0[0x208];
  unsigned char field_208;
  void vf37();
};
}

// FUNCTION: 00784320
void sr::srPlayer::vf37() {
  this->field_208 = 0;
}
