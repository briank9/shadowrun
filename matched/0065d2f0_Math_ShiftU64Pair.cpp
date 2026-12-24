// STATUS: MATCH
// DOES: [Network] Writes a 64-bit number into a message.
// NAME: Netlib::Bitstream::Write64
// Bitstream::WriteU64: writes a 64-bit value as two 32-bit words (low first); mirror of ReadU64 (0065d3a0).

struct U64Bits { unsigned __int64 lo : 32; unsigned __int64 hi : 32; };

struct Bitstream {
  char pad_0[8];
  unsigned char* buf;      // +0x08
  char pad_c[8];
  unsigned pos;            // +0x14
  unsigned size;           // +0x18
  char pad_1c[0x15];
  bool error;              // +0x31

  void Write32(unsigned v) {
    error |= (size - pos) < 0x20;
    if (!error) {
      unsigned* p = (unsigned*)(buf + (pos >> 3));
      unsigned __int64 r = ((unsigned __int64)v << (pos & 7)) | (((unsigned __int64)p[1] << 32) | p[0]);
      p[0] = (unsigned)r;
      p[1] = (unsigned)(r >> 32);
      pos += 0x20;
    }
  }
  void WriteU64(const U64Bits* in);
};

// FUNCTION: 0065d2f0
void Bitstream::WriteU64(const U64Bits* in)
{
  unsigned lo = in->lo;
  unsigned hi = in->hi;
  Write32(lo);
  Write32(hi);
}
