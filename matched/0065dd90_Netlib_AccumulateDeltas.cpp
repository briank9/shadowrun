// STATUS: MATCH
// DOES: [Debug] Adds the bits that each part of a message took to the traffic statistics.
// NAME: Netlib::Bitstream::AddBitUsage
struct Netlib {
  char pad00[0x18];
  unsigned total;
  char pad1c[8];
  unsigned count;
  unsigned* offsets;
  unsigned* indices;
  char pad30[3];
  bool active;
  char pad34;
  bool enabled;
  void AccumulateDeltas(unsigned* out, unsigned a, unsigned b, unsigned c);
};

// FUNCTION: 0065dd90
void Netlib::AccumulateDeltas(unsigned* out, unsigned a, unsigned b, unsigned c) {
  if (active && enabled) {
    if (offsets[count] == total && count < 1024) {
      for (unsigned i = 0; i < count; ++i)
        out[indices[i]] += offsets[i + 1] - offsets[i];
    } else {
      out[8] += total;
    }
    out[0] += c;
    out[1] += a;
    out[2] += b;
  }
}
