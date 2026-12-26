// STATUS: MATCH
// DOES: [Math] Takes a 4-byte number away from a 64-bit number.
// NAME: LargeInteger_SubDword
// FUNCTION: 009daab0
struct Wide {
  char pad_0[0x8];
  unsigned __int64 total;
  void SubU32(unsigned* p);
};

void Wide::SubU32(unsigned* p) {
  total -= *p;
}
