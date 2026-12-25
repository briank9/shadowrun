// STATUS: MATCH
// DOES: [Math] Limits a number to the range from the second argument (a whole number) to the third one.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0070c820
double FUN_0070c820(double a, int b, double c) {
  double r;
  if ((double)b > a) r = (double)b;
  else if (a > c) r = c;
  else r = a;
  return r;
}
