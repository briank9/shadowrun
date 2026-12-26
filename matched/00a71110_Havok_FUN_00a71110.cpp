// STATUS: MATCH
// DOES: [Core] Calls Math_Atan2Approx (00b3f3d0) with the first argument and the second argument.
// NAME: Havok_Call_Math_Atan2Approx
// Havok: forwards two floats to a cdecl callee (x87 fld/fstp arg copies).
void __cdecl Callee_71110(float a, float b);
// FUNCTION: 00a71110
void Havok_FUN_00a71110(float a, float b) {
  Callee_71110(a, b);
}
