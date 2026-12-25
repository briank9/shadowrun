// STATUS: MATCH
// DOES: [Rendering] Returns whether the bit with the given number is not set in the byte at offset 0x1d2 of the object.
struct Flags5133 {
  char pad_0[0x1d2];
  unsigned char bits;                                  // +0x1d2
  int Test(int n);
};

// FUNCTION: 005133d0
int Flags5133::Test(int n) {
  unsigned char b = bits; if (((b & (1 << n)) != 0) || b == 0xff) return 0; return 1;
}
