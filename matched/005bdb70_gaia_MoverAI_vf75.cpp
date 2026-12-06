// STATUS: MATCH
struct MoverAI {
  char pad_0[0x1d8];
  int field_1d8;
  int vf75();
};

// FUNCTION: 005bdb70
int MoverAI::vf75() {
  return field_1d8 + 0x10c;
}
