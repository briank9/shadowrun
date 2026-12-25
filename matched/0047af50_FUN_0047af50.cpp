// STATUS: MATCH
// DOES: [Debug] Creates a log source for a fixed log channel with level 0 and returns it.
extern int g_f1b8ec;
void __stdcall FUN_00473020(int n, void* p);
struct S {
  int f_0;
  S* FUN_0047af50();
};
// FUNCTION: 0047af50
S* S::FUN_0047af50() {
  FUN_00473020(0, &g_f1b8ec);
  return this;
}
