// STATUS: MATCH
struct MoverAI {
  char pad_0[0x1d8];
  int field_1d8;
  int vf76();
};

// FUNCTION: 005bdb60
int MoverAI::vf76() {
  return field_1d8 + 0x100;
}
