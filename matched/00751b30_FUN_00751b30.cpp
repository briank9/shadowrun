// STATUS: MATCH
// DOES: [Core] Stores the exclusive or of two values in the first value of the object.
struct Acc { int v; void Blend(unsigned a, unsigned b); };
// FUNCTION: 00751b30
void Acc::Blend(unsigned a, unsigned b) {
  unsigned t1 = ~b & a;
  unsigned t2 = ~a & b;
  v = t1 | t2;
}
