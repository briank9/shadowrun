// STATUS: MATCH
// DOES: [Game modes] Writes the given value to the byte at offset 0x3a8 of the object; virtual function 124 of sr::srGameTypeSP.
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
