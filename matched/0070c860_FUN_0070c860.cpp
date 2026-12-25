// STATUS: MATCH
// DOES: [Math] Limits a number to the range between two whole numbers.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 0070c860
double FUN_0070c860(double a, int b, int c) {
  double r;
  if ((double)b > a) r = (double)b;
  else if (a > (double)c) r = (double)c;
  else r = a;
  return r;
}
