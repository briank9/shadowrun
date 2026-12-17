// STATUS: MATCH
// stdcall(a, b): forwards to a 4-argument cdecl helper as (a, b, 0, 8).
void __cdecl Havok_Helper4_be5e70(int a, int b, int c, int d);

// FUNCTION: 00abf270
void __stdcall Havok_FUN_00abf270(int a, int b) {
  Havok_Helper4_be5e70(a, b, 0, 8);
}
