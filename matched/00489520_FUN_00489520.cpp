// STATUS: MATCH (returns this)
extern int g_f1b8ec;
void __stdcall FUN_00473020(int n, void* p);
struct S {
  int f_0;
  S* FUN_00489520();
};
// FUNCTION: 00489520
S* S::FUN_00489520() {
  FUN_00473020(0, &g_f1b8ec);
  return this;
}
