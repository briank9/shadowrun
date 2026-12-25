// STATUS: MATCH
// DOES: [Core] Exchanges two records of 12 bytes.
struct Sw6807 { int f0; int f4; int f8; int fc; };
__forceinline void Exch6807(int& x, int& y) { int t = x; x = y; y = t; }
// FUNCTION: 00791710
void Swap6807(Sw6807* a, Sw6807* b) {
  Exch6807(a->f4, b->f4);
  Exch6807(a->f8, b->f8);
  Exch6807(a->fc, b->fc);
}
