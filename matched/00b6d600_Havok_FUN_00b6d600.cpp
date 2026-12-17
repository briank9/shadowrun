// STATUS: MATCH
struct W00b6d600 {
  char pad0[4];
  unsigned short a;
  unsigned short b;
  W00b6d600& operator=(const W00b6d600& o);
};

// FUNCTION: 00b6d600
W00b6d600& W00b6d600::operator=(const W00b6d600& o) {
  a = o.a;
  b = o.b;
  return *this;
}
