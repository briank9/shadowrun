// FLAGS: /O2 /Gy /EHsc /Oy-
// STATUS: 50.0% partial (see note in log)
// FUNCTION: 00aef680
int Float_TruncPlus1(float f) {
  int t = (int)f;
  return t + 1;
}
