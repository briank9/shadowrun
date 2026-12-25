// STATUS: MATCH
// DOES: [Network] Writes 14 bits at the given place of a message and goes back to the old place.
struct Bitstream {
  char pad_0[0x14];
  int ctx;                                              // +0x14
  void Wrap_0062ebd0(int a);
  void WriteBitsWithCtx(int c, int a, int b);
};

// FUNCTION: 00760320
void Bitstream::WriteBitsWithCtx(int c, int a, int b) {
  int old = ctx;
  ctx = c;
  Wrap_0062ebd0(a);
  ctx = old;
}
