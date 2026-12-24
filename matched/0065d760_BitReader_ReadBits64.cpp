// STATUS: MATCH
// DOES: [Network] Reads a number of up to 64 bits from a message.
// NAME: Netlib::Bitstream::ReadBits64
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
  void ReadBits(unsigned* r, unsigned n);
  void ReadBits64(unsigned __int64* out, unsigned n);
};

// FUNCTION: 0065d760
void Bitstream::ReadBits64(unsigned __int64* out, unsigned n)
{
  if (n > 0x20) {
    unsigned m = n - 0x20;
    unsigned lo = 0;
    unsigned hi = 0;
    Read32(lo);
    ReadBits(&hi, m);
    *out = ((unsigned __int64)hi << 32) | lo;
  } else {
    unsigned v;
    ReadBits(&v, n);
    *out = v;
  }
}
