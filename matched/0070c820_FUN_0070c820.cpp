// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0070c820
double FUN_0070c820(double a, int b, double c) {
  double r;
  if ((double)b > a) r = (double)b;
  else if (a > c) r = c;
  else r = a;
  return r;
}
