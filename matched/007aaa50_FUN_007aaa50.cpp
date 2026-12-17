// STATUS: MATCH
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
