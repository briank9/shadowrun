// STATUS: MATCH
// FUNCTION: 009daab0
struct Wide {
  char pad_0[0x8];
  unsigned __int64 total;
  void SubU32(unsigned* p);
};

void Wide::SubU32(unsigned* p) {
  total -= *p;
}
