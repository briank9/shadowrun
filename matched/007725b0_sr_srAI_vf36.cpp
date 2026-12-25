// STATUS: MATCH
// NAME: sr::srAI::OnDeath
// DOES: [AI] Clears the flag at offset 0x48c and the value at offset 0x490 and runs the function for the death of the base class; virtual function 54 of sr::srAI and 1 more class.
struct MoverAI {
  void vf36();
};

struct srAI {
  char pad_0[0x48c];
  unsigned char field_48c;
  int field_490;
  void vf36();
};

// FUNCTION: 007725b0
void srAI::vf36() {
  field_48c = 0;
  field_490 = 0;
  reinterpret_cast<MoverAI*>(this)->vf36();
}
