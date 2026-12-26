// STATUS: MATCH
// DOES: [Audio] Stores the value behind the argument in the global 0195b450 and returns 1.
// NAME: Wwise_Obj_StoreValues_009d97b0
extern int g_wwise_195b450;

// FUNCTION: 009d97b0
int __stdcall FUN_009d97b0(int* p) {
  g_wwise_195b450 = *p;
  return 1;
}
