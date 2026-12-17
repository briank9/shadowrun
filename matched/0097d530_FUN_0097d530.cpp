// STATUS: MATCH
// stdcall helper with a local zero result stored after the call
// FUNCTION: 0097d530
void __stdcall Callee_65d6a0(int* p, int v);
void __stdcall F_97d530(int a, int* out) {
  int r = 0;
  Callee_65d6a0(&r, 2);
  *out = r;
}
