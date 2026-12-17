// STATUS: MATCH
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
