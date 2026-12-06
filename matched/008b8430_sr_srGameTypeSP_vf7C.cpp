// STATUS: MATCH
// sr::srGameTypeSP::vf7C: stores the bool argument as a byte at +0x3A8.
// FUNCTION: 008b8430
struct srGameTypeSP {
  char pad_0[0x3a8];
  bool field_3a8;

  void vf7C(bool v);
};

// FUNCTION: 008b8430
void srGameTypeSP::vf7C(bool v) {
  field_3a8 = v;
}
