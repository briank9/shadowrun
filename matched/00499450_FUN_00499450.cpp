// STATUS: MATCH
// DOES: [Containers] Finds the first entry of a sorted range that is not less than the given one.
int* __cdecl Callee6(int* p, int a, int b, int c, int d, int e);
// FUNCTION: 00499450
void FUN_00499450(int* out, int a2, int a3, int a4, int a5) {
  int* r = Callee6(&a2, a2, a3, a4, a5, 0);
  *out = *r;
}
