
// STATUS: MATCH
// DOES: [Core] Exchanges two records of 8 bytes.
// FUNCTION: 0074be10
void FUN_0074be10(double* a, double* b) {
  double t = *b; double s = *a; *a = t; *b = s;
}
