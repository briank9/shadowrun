// STATUS: MATCH
// DOES: [AI] Returns the 32-bit value at offset 0x1d8 of the object plus 0x100; virtual function 118 of gaia::MoverAI and 2 more classes.
struct MoverAI {
  char pad_0[0x1d8];
  int field_1d8;
  int vf76();
};

// FUNCTION: 005bdb60
int MoverAI::vf76() {
  return field_1d8 + 0x100;
}
