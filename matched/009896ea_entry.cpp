// STATUS: MATCH
// DOES: [Core] Calls two functions one after the other.
// Shutdown_ReleaseGlobals: calls two cdecl release routines; the second call is a tail jmp.
void __cdecl Global_ReleaseRefCounted_0098a10e();
void __cdecl Shutdown_FreeGlobalBlock_009893cd();

// FUNCTION: 009896ea
void __cdecl Shutdown_ReleaseGlobals() {
  Global_ReleaseRefCounted_0098a10e();
  Shutdown_FreeGlobalBlock_009893cd();
}
