// STATUS: 24.0% 0 -> 7, 1 -> 4, else 0; the original uses a sub/je/sub/jne chain that the simple if/return forms do not reproduce
// FUNCTION: 0077ba00
int __cdecl Map_IndexToCode(int x) {
  int r = 0;
  if (x == 0) return 7;
  if (x == 1) r = 4;
  return r;
}
