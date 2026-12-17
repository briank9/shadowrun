// STATUS: MATCH (automatch: twin of 00881550)
struct Bitstream {
  void Bitstream_WriteBits(void* p, int bits);
  void FUN_00946d00(int param_1, int param_2);
};

// FUNCTION: 00946d00
void Bitstream::FUN_00946d00(int param_1, int param_2) {
  int v = param_2;
  Bitstream_WriteBits(&v, 0x20);
}
