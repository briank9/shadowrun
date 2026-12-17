// STATUS: MATCH
struct Tri7fc2c0 {
  char a;
  int b;
  int c;
  Tri7fc2c0& operator=(const Tri7fc2c0& o);
};

// FUNCTION: 007fd0c0
Tri7fc2c0& Tri7fc2c0::operator=(const Tri7fc2c0& o) {
  a = o.a;
  b = o.b;
  c = o.c;
  return *this;
}
