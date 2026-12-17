// STATUS: MATCH
// FUNCTION: 009daaa0
struct Wide {
  char pad_0[0x8];
  unsigned __int64 total;
  void AddU32(unsigned* p);
};

void Wide::AddU32(unsigned* p) {
  total += *p;
}
