// STATUS: MATCH
struct ClassData {
  int f[7];
  virtual void v0();
  ClassData(int a, int b, int c, int d, int e, int f);
};
extern "C" int vftable_cmcd;
struct CMCD : ClassData {
  unsigned f20, f24;
  CMCD(int a, int b, int c, int d, int e, int f, unsigned g, unsigned h);
};
// FUNCTION: 0052f330
CMCD::CMCD(int a, int b, int c, int d, int e, int f, unsigned g, unsigned h) : ClassData(a, b, c, d, e, f) {
  f20 = g;
  f24 = h;
}
