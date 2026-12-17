// STATUS: 95.5% second call displacement is 0 in our obj (callee 0xb85da5 is not a named exe symbol); rest matches
// FLAGS: /O1 /Gy
int __stdcall Stage1_00b7c8bf(int a);
int __stdcall Stage2_00b7c8bf(int a, int b);
// FUNCTION: 00b7c8bf
int __stdcall Chain_00b7c8bf(int a1, int a2, int a3) {
  int r = Stage1_00b7c8bf(a2);
  return Stage2_00b7c8bf(a2, r);
}
