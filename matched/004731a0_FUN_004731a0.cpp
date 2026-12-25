// STATUS: MATCH (returns this)
// DOES: [Debug] Creates a log source for a fixed log channel with level 4 and returns it.
extern int g_f1b6f4;
void __stdcall FUN_00473020(int n, void* p);
struct S {
  int f_0;
  S* FUN_004731a0();
};
// FUNCTION: 004731a0
S* S::FUN_004731a0() {
  FUN_00473020(4, &g_f1b6f4);
  return this;
}
