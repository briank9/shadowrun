// STATUS: MATCH
extern int g_f1b6f4;
void __stdcall FUN_00473020(int n, void* p);
struct S {
  int f_0;
  S* FUN_0070caa0();
};
// FUNCTION: 0070caa0
S* S::FUN_0070caa0() {
  FUN_00473020(4, &g_f1b6f4);
  return this;
}
