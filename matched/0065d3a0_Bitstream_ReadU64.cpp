// STATUS: MATCH
// DOES: [Network] Reads a 64-bit number from a message.
// NAME: Netlib::Bitstream::Read64
struct Bitstream {
  char pad_0[8];
  unsigned char* buf;      // +0x08
  char pad_c[8];
  unsigned pos;            // +0x14
  unsigned size;           // +0x18
  char pad_1c[0x15];
  bool error;              // +0x31

  void Read32(unsigned& r) {
    error |= (size - pos) < 0x20;
    if (!error) {
      unsigned* p = (unsigned*)(buf + (pos >> 3));
      unsigned __int64 v = ((unsigned __int64)p[1] << 32) | p[0];
      r = (unsigned)(v >> (pos & 7));
      pos += 0x20;
    }
  }
  void ReadU64(unsigned __int64* out);
};

// FUNCTION: 0065d3a0
void Bitstream::ReadU64(unsigned __int64* out)
{
  unsigned lo = 0;
  unsigned hi = 0;
  Read32(lo);
  Read32(hi);
  *out = ((unsigned __int64)hi << 32) | lo;
}
