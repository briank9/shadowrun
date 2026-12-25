// STATUS: MATCH
// NAME: Netlib::Bitstream::Peek64
// DOES: [Network] Reads a 64-bit number from a message without moving on in it.
struct Ctl31 {
  char pad_0[0x14];
  int f14;
  char pad_18[0x19];
  unsigned char b31;
  void Inner(int a);
  void Fn(int a);
};

// FUNCTION: 0065d9f0
void Ctl31::Fn(int a) {
  Inner(a);
  if (b31 == 0) f14 -= 0x40;
}
