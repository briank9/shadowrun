// STATUS: MATCH
// DOES: [Core] Turns an array of 336-byte player statistics records into a heap when it has more than one entry.
void Callee5(int a, int b, int c, int z1, int z2);
// FUNCTION: 00444200
void FUN_00444200(int a, int b, int c) {
  int n = (b - a) / 336;
  if (n > 1) Callee5(a, b, c, 0, 0);
}
