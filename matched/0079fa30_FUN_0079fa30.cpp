// STATUS: MATCH
// DOES: [Map] Returns whether the bit with the given 16-bit number is set in the bit list at offset 0x1dc.
struct Bits79 {
  char pad_0[0x1dc];
  unsigned* bits;
  bool Test(unsigned short id) const;
};
// FUNCTION: 0079fa30
bool Bits79::Test(unsigned short id) const {
  unsigned m = 1u << (id & 0x1f);
  if (bits[id >> 5] & m) return true;
  return false;
}
