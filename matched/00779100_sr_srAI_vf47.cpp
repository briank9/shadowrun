// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x2e4 of the object to 1; virtual function 71 of sr::srAI and 1 more class.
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
