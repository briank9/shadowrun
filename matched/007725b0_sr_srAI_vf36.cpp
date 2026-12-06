// STATUS: MATCH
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
