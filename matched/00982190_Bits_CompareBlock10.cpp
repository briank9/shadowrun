// STATUS: MATCH
// DOES: [Network] Returns whether two records of ten marks for tech items differ.
struct Bits10 {
  unsigned char b[10];
  unsigned Pack() const {
unsigned v = 0; for (int i = 0; i < 10; ++i) v |= (unsigned)b[i] << i; return v;
  }
  bool Bits_CompareBlock10(const Bits10& o) const;
};
// FUNCTION: 00982190 ?Bits_CompareBlock10@Bits10@@QBE_NABU1@@Z
bool Bits10::Bits_CompareBlock10(const Bits10& o) const {
  return Pack() != o.Pack();
}
