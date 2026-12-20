// STATUS: 48.4% (from twin 00444200)
void Callee5(int a, int b, int c, int z1, int z2);
// FUNCTION: 004442f0
void FUN_004442f0(int a, int b, int c) {
  int n = (b - a) / 336;
  if (n > 1) Callee5(a, b, c, 0, 0);
}
