// STATUS: MATCH
struct Cnt_009137a0 {
  int v;
  // FUNCTION: 009137a0
  Cnt_009137a0& Add68(int n);
};
Cnt_009137a0& Cnt_009137a0::Add68(int n) { v += (n + (n << 4)) << 2; return *this; }
