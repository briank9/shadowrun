// STATUS: MATCH
struct MoverAI {
  char pad_0[0x1d8];
  int field_1d8;
  int vf55();
};

// FUNCTION: 005bdd60
int MoverAI::vf55() {
  return field_1d8 + 0x134;
}
