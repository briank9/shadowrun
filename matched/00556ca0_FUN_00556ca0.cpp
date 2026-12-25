// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x2e0 of the object.
struct S {
  char pad_0[0x2e0];
  unsigned int* f_2e0;
  unsigned int FUN_00556ca0(int i);
};

// FUNCTION: 00556ca0
unsigned int S::FUN_00556ca0(int i) {
  return f_2e0[i];
}
