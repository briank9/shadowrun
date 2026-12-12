// STATUS: 14.4% 64-bit tick high word spills before memset instead of in the bitmap loop
extern void* w_memset(void*, int, unsigned);

struct Occupancy {
  unsigned count;
  unsigned char bits[16];
};
struct Ring {
  struct Tick {
    unsigned __int64 value;
    Tick(unsigned __int64 v) : value(v) {}
    Tick operator-(Tick n) const { return Tick(value - n.value); }
    operator unsigned() const { return (unsigned)value; }
  };
  Tick head, start;
  int count;
  bool flags[128];
  void BuildOccupancyBits(Occupancy* out);
};

// FUNCTION: 0066d180
void Ring::BuildOccupancyBits(Occupancy* out) {
  out->count = head - start;
  w_memset(out->bits, 0, (out->count + 7) / 8);
  for (unsigned i = 0; i < out->count; ++i) {
    if (flags[(head - Tick(i) - Tick(1)) & 127])
      out->bits[i / 8] |= (unsigned char)(1 << (i % 8));
  }
}
