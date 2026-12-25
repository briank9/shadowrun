// STATUS: MATCH
// DOES: [Core] Waits for the Windows object behind the given handle, for at most the given time.
// Forwards (*p, x) to an imported __stdcall function (call dword ptr [IAT]); plain ret.
__declspec(dllimport) void __stdcall Wwise_Imp_0198b254(void* a, int b);

// FUNCTION: 0098aed0
void Wwise_FUN_0098aed0(void** p, int x) {
  Wwise_Imp_0198b254(*p, x);
}
