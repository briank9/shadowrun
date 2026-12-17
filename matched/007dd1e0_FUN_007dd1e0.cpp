// STATUS: MATCH
// Thiscall: *out = (~b & a) | (~a & b) with two stack args, ret 8.
struct Bits {
  unsigned v;
  void Merge(unsigned a, unsigned b);
};
// FUNCTION: 007dd1e0
void Bits::Merge(unsigned a, unsigned b) {
  v = (~b & a) | (~a & b);
}
