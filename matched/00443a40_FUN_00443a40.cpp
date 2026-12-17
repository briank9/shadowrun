// STATUS: MATCH
int Callee5(int a, int b, int c, int d, int e);
// FUNCTION: 00443a40
int Wrap5(int a, int b, int c) {
  return Callee5(a, b, c, 0, 0);
}
