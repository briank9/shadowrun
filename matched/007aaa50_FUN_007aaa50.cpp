// STATUS: MATCH
// DOES: [Core] Copies 12 bytes from the given record to the object and returns the object.
struct DF {
  double d;
  float f;
  DF& operator=(const DF& o);
};

// FUNCTION: 007aaa50
DF& DF::operator=(const DF& o) {
  d = o.d;
  f = o.f;
  return *this;
}
