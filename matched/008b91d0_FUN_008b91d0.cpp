// STATUS: MATCH
// FUNCTION: 008b91d0
void FUN_008b91d0(int* a, int* b) {
  int t = *a;
  *a = *b;
  *b = t;
}
