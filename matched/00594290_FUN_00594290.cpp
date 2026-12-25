// STATUS: MATCH
// DOES: [Containers] Returns the bits 0xfff of the 16-bit value of the chosen entry of the array of 2-byte entries that starts at the object.
struct S {
  unsigned short f_0[4];
  int FUN_00594290(int i);
};

// FUNCTION: 00594290
int S::FUN_00594290(int i) {
  return f_0[i] & 0xfff;
}
