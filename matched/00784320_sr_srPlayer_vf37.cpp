// STATUS: MATCH
// DOES: [Player] Sets the byte at offset 0x208 of the object to zero; virtual function 55 of sr::srPlayer and 2 more classes.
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
