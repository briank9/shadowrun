// STATUS: 31.0% the first compare and loop shape are close; the loop test against literal 0 still differs
// FUNCTION: 00988c6f
// Counts the non-zero dwords at the start of a table (the table ends at a zero dword).
int __stdcall CountOfImports(int* p) {
  int n = 0;
  while (*p != n) {
    p++;
    n++;
  }
  return n;
}
