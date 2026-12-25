// STATUS: MATCH
// DOES: [Shared] Exchanges two values of 4 bytes.
// FUNCTION: 0074be30
void FUN_0074be30(int* a, int* b) {
  int t = *a;
  *a = *b;
  *b = t;
}
