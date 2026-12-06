// STATUS: MATCH
namespace sr {
struct srAI {
  char pad_0[0x2e4];
  unsigned char field_2e4;
  void vf47();
};
}

// FUNCTION: 00779100
void sr::srAI::vf47() {
  this->field_2e4 = 1;
}
