// STATUS: MATCH
// DOES: [Network] Writes any number of bits from memory into a message.
// NAME: Netlib::Bitstream::WriteBitBlock
struct BitStream {
  char pad_0[8];
  unsigned char* data;
  char pad_c[8];
  unsigned position;
  unsigned limit;
  char pad_1c[0x31 - 0x1c];
  unsigned char overflow;

  void WriteBytes(const unsigned char* src, unsigned count);
  void WriteBits(const unsigned char* src, unsigned bits);
};

// FUNCTION: 0065e110
void BitStream::WriteBits(const unsigned char* src, unsigned bits) {
  unsigned bytes = bits >> 3;
  if (bytes) WriteBytes(src, bytes);
  int remaining = bits & 7;
  if (remaining > 0) {
    overflow |= limit - position < (unsigned)remaining;
    if (!overflow) {
      unsigned* dest = (unsigned*)(data + (position >> 3));
      *dest |= src[bytes] << (position & 7);
      position += remaining;
    }
  }
}
