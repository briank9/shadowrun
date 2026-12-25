// STATUS: MATCH
// NAME: gaia::MoverAI::GetTeam
// DOES: [AI] Returns the 32-bit value at offset 0x1d8 of the object plus 0x134; virtual function 85 (GetTeam) of gaia::MoverAI and 2 more classes.
struct MoverAI {
  char pad_0[0x1d8];
  int field_1d8;
  int vf55();
};

// FUNCTION: 005bdd60
int MoverAI::vf55() {
  return field_1d8 + 0x134;
}
