// STATUS: MATCH
// DOES: [Rendering] Copies 8 bytes from the given record (offset 4) to the object (offset 4) and returns the object.
struct Q5 {
  unsigned short s0;
  unsigned short s1;
  unsigned short s2;
  unsigned short s3;
  Q5& operator=(const Q5& o);
};
// FUNCTION: 005556a0
Q5& Q5::operator=(const Q5& o) {
  s2 = o.s2;
  s0 = o.s0;
  s3 = o.s3;
  s1 = o.s1;
  return *this;
}
