// STATUS: MATCH
struct Bitstream {
  void Bitstream_WriteBits(unsigned* p, unsigned n);
  void Bits_MaskLowAndStore(unsigned* p, unsigned n);
};

// FUNCTION: 0065da80
void Bitstream::Bits_MaskLowAndStore(unsigned* p, unsigned n) {
  unsigned v = (0xffffffffU >> (0x20U - n)) & *p;
  Bitstream_WriteBits(&v, n);
}
