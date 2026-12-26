// STATUS: MATCH
// DOES: [Core] Calls two functions one after the other.
// Shutdown_ReleaseGlobals: calls two cdecl release routines; the second call is a tail jmp.
void __cdecl Global_ReleaseRefCounted_00473380();
void __cdecl Shutdown_FreeGlobalBlock_0047f320();

// FUNCTION: 006799b0
void __cdecl Shutdown_ReleaseGlobals() {
  Global_ReleaseRefCounted_00473380();
  Shutdown_FreeGlobalBlock_0047f320();
}
