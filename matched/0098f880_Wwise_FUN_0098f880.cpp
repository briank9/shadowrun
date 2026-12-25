// STATUS: MATCH
// DOES: [Audio] Lets a held thread run; always returns 1.
__declspec(dllimport) void __stdcall Wwise_Imp_0198b13c(void* a);

// FUNCTION: 0098f880
int Wwise_FUN_0098f880(void** p) {
  Wwise_Imp_0198b13c(*p);
  return 1;
}
