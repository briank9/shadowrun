// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x2e5 of the object to 1; virtual function 72 of sr::srAI and 1 more class.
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
