// STATUS: MATCH
// DOES: [Math] Adds a 4-byte number to a 64-bit number.
// NAME: LargeInteger_AddDword
// FUNCTION: 009daaa0
struct Wide {
  char pad_0[0x8];
  unsigned __int64 total;
  void AddU32(unsigned* p);
};

void Wide::AddU32(unsigned* p) {
  total += *p;
}
