// STATUS: MATCH
// DOES: [Core] Stores a number in the bits 2 to 17 of the first value.
struct Bits_007aa8d0 {
  unsigned v;
  // FUNCTION: 007aa8d0
  void SetField(unsigned x);
};
void Bits_007aa8d0::SetField(unsigned x) {
  v = (v & 0xfffc0003u) | (x << 2);
}
