// STATUS: 37.0% partial
int __stdcall Init9(void* p);
extern int* g_wwise_state_195ae50;
// FUNCTION: 0098bcf0
__forceinline bool Has(int* p) { if (p) return true; return false; }
int FUN_0098bcf0(void* a) {
  if (!Has(g_wwise_state_195ae50)) return 2;
  return Init9(a);
}
