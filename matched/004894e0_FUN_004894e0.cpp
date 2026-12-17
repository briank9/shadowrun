// STATUS: MATCH
extern int g_f1b8ec;
void __stdcall FUN_00473020(int n, void* p);
struct S {
  int f_0;
  S* FUN_004894e0();
};
// FUNCTION: 004894e0
S* S::FUN_004894e0() {
  FUN_00473020(0, &g_f1b8ec);
  return this;
}
