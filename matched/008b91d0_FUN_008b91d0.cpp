// STATUS: MATCH
// DOES: [Shared] Exchanges two values of 4 bytes.
// FUNCTION: 008b91d0
void FUN_008b91d0(int* a, int* b) {
  int t = *a;
  *a = *b;
  *b = t;
}
