// STATUS: MATCH
// DOES: [Network] Writes the second argument as a 32-bit number into a network message.
struct Bitstream {
  void Bitstream_WriteBits(void* p, int bits);
  void Wrap_BitstreamWrite32(int param_1, int param_2);
};

// FUNCTION: 008eb140
void Bitstream::Wrap_BitstreamWrite32(int param_1, int param_2) {
  int v = param_2;
  Bitstream_WriteBits(&v, 0x20);
}
