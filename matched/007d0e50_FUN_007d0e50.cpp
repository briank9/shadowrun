// STATUS: MATCH
// DOES: [Core] Stores the exclusive or of two values at the start of the object, a way to scramble a number.
// Thiscall: *out = (~b & a) | (~a & b) with two stack args, ret 8.
struct Bits {
  unsigned v;
  void Merge(unsigned a, unsigned b);
};
// FUNCTION: 007d0e50
void Bits::Merge(unsigned a, unsigned b) {
  v = (~b & a) | (~a & b);
}
