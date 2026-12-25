// STATUS: MATCH
// DOES: [Math] Turns bits of four 16-bit numbers over: combines each with the first 16-bit value of the argument by exclusive or.
struct Mask4 {
  unsigned short v[4];
  void Xor(const unsigned short* p);
};

// FUNCTION: 00786b10
void Mask4::Xor(const unsigned short* p) {
  v[0] ^= *p;
  v[1] ^= *p;
  v[2] ^= *p;
  v[3] ^= *p;
}
