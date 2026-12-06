// STATUS: MATCH
namespace sr {
struct srAI {
  char pad_0[0x2e5];
  unsigned char field_2e5;
  void vf48();
};
}

// FUNCTION: 00779130
void sr::srAI::vf48() {
  this->field_2e5 = 1;
}
