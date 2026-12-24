// STATUS: MATCH
// DOES: [Network] Writes a number into a message with a given number of bits.
// NAME: Netlib::Bitstream::WriteBits32
namespace Netlib {
struct Bitstream {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  int mode;
  unsigned char* data;
  char pad_C[8];
  unsigned position;
  unsigned length;
  char pad_1C[0x15];
  unsigned char overflow;
  bool flag;
  void Bitstream_WriteBits(const unsigned& value, unsigned count);
};

// FUNCTION: 0065d700
void Bitstream::Bitstream_WriteBits(const unsigned& value, unsigned count) {
  overflow |= length - position < count;
  if (!overflow) {
    unsigned* words = (unsigned*)(data + (position >> 3));
    unsigned __int64 bits = (unsigned __int64)value << (position & 7);
    bits |= (unsigned __int64)words[1] << 32;
    bits |= words[0];
    words[0] = (unsigned)bits;
    words[1] = (unsigned)(bits >> 32);
    position += count;
  }
}
}
