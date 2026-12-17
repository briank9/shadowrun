// STATUS: MATCH
struct X76439 {
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  X76439& Set(const int* p);
};

// FUNCTION: 00b76439
X76439& X76439::Set(const int* p) {
  f4 = 0;
  fc = 0;
  f10 = 0;
  f8 = *(p ? p : p);
  return *this;
}
