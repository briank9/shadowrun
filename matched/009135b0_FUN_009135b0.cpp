// STATUS: MATCH
struct Cnt_009135b0 {
  int v;
  // FUNCTION: 009135b0
  Cnt_009135b0& Add68(int n);
};
Cnt_009135b0& Cnt_009135b0::Add68(int n) { v += (n + (n << 4)) << 2; return *this; }
