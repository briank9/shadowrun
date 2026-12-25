// STATUS: MATCH
// DOES: [AI] Returns the 32-bit value at offset 0x1d8 of the object plus 0x10c; virtual function 117 of gaia::MoverAI and 2 more classes.
struct MoverAI {
  char pad_0[0x1d8];
  int field_1d8;
  int vf75();
};

// FUNCTION: 005bdb70
int MoverAI::vf75() {
  return field_1d8 + 0x10c;
}
