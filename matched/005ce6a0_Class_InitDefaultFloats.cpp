// STATUS: MATCH
// DOES: [AI] Sets the float at offset 0x458 of the object to -1, sets the 32-bit value at offset 0x4b0 of the object to zero, sets the byte at offset 0x495 of the object to 1 and sets the float at offset 0x460 of the object to 1.
struct Cls {
  char pad_0[0x458];
  float f458;
  char pad_1[4];
  float f460;
  char pad_2[0x495 - 0x464];
  unsigned char f495;
  char pad_3[0x4b0 - 0x496];
  int f4b0;
  void InitDefaultFloats();
};

// FUNCTION: 005ce6a0
void Cls::InitDefaultFloats() {
  f458 = -1.0f;
  f4b0 = 0;
  f495 = 1;
  f460 = 1.0f;
}
