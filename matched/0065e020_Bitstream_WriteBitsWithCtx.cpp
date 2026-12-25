// STATUS: MATCH
// NAME: Netlib::Bitstream::WriteBitsAt
// DOES: [Network] Writes a number with the given number of bits at a certain place of a message and goes back to the old place.
struct Bitstream {
  char pad_0[0x14];
  int ctx;                                              // +0x14
  void WriteBits(int a, int b);
  void WriteBitsWithCtx(int c, int a, int b);
};

// FUNCTION: 0065e020
void Bitstream::WriteBitsWithCtx(int c, int a, int b) {
  int old = ctx;
  ctx = c;
  WriteBits(a, b);
  ctx = old;
}
