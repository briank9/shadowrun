// STATUS: MATCH
// DOES: [Core] Creates a record of a flag that is off, a zero and a reference to an object, or none.
struct Src5376 { int p0; int v4; };
struct R5376 {
  unsigned char b0; int d4; int d8;
  R5376& Init(const Src5376* s);
};
// FUNCTION: 00873a40
R5376& R5376::Init(const Src5376* s) {
  d8 = 0; b0 = 0; d4 = 0;
  if (s != 0) d8 = s->v4;
  else d8 = 0;
  return *this;
}
