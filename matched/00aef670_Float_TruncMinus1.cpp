// FLAGS: /O2 /Gy /EHsc /Oy-
// STATUS: 37.5% partial (see note in log)
// FUNCTION: 00aef670
int Float_TruncMinus1(float f) {
  int t = (int)f;
  return t - 1;
}
