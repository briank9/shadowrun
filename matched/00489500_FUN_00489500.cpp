// STATUS: MATCH
extern int g_f1b8ec;
void __stdcall FUN_00473020(int n, void* p);
struct S {
  int f_0;
  S* FUN_00489500();
};
// FUNCTION: 00489500
S* S::FUN_00489500() {
  FUN_00473020(0, &g_f1b8ec);
  return this;
}
