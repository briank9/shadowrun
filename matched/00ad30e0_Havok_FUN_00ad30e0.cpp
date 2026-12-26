// STATUS: MATCH
// DOES: [Physics] Adds the sizes for the entries of 0x30 bytes to the needs of a constraint, with two results for each.
// NAME: hkModifierSchema_AddSizeB_00ad30e0
template<class T> inline T J_(T x) { return x ? x : x; }

struct Info { int f0; int f4; int f8; int fc; };
struct Acc {
  char pad[4];
  unsigned char c;
  void Apply(Info* d);
};

// FUNCTION: 00ad30e0 ?Apply@Acc@@QAEXPAUInfo@@@Z
void Acc::Apply(Info* d) {
  int v = c;
  int b = J_(v * 2);
  int a = v * 48;
  d->f4 += a;
  d->f8 += v;
  d->fc += b;
}
