// STATUS: MATCH
struct Bits_007aa8d0 {
  unsigned v;
  // FUNCTION: 007aa8d0
  void SetField(unsigned x);
};
void Bits_007aa8d0::SetField(unsigned x) {
  v = (v & 0xfffc0003u) | (x << 2);
}
