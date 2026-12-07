// STATUS: MATCH
// Shutdown_ReleaseGlobals: calls two cdecl release routines; the second call is a tail jmp.
void __cdecl Global_ReleaseRefCounted();
void __cdecl Shutdown_FreeGlobalBlock();

// FUNCTION: 009896ea
void __cdecl Shutdown_ReleaseGlobals() {
  Global_ReleaseRefCounted();
  Shutdown_FreeGlobalBlock();
}
