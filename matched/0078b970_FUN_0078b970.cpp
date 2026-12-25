// STATUS: MATCH
// DOES: [Shared] Exchanges two values of 4 bytes.
// FUNCTION: 0078b970
void FUN_0078b970(int* a, int* b) {
  int t = *a;
  *a = *b;
  *b = t;
}
