// STATUS: MATCH
struct Sz_004cd970 {
  char pad0[8];
  int f8;
  char pad[0xc];
  int f18;
  int Calc(unsigned* out);
};

// FUNCTION: 004cd970
int Sz_004cd970::Calc(unsigned* out) {
  *out = (unsigned)(f18 + 7) >> 3;
  return f8;
}
