// STATUS: MATCH
// Pair_Diff: p->f8 - p->fc (stdcall).
struct PairD {
  char pad_0[8];
  int f8;
  int fc;
};

// FUNCTION: 00ba1811
int __stdcall Pair_Diff(PairD* p) {
  return p->f8 - p->fc;
}
