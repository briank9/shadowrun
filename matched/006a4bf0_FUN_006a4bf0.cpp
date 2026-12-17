// STATUS: MATCH
struct S6a4bf0 {
  char pad0[0x28];
  unsigned f28;
  void Set(unsigned v);
};
// FUNCTION: 006a4bf0
void S6a4bf0::Set(unsigned v) {
  f28 = (f28 & 0x7ffffff) | (v << 27);
}
