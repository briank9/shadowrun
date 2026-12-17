// STATUS: MATCH
// cdecl wrapper: forwards (first, last, element count from pointer difference of 4-byte elements, third arg).
void __cdecl F_005b44f0(int* a, int* b, int n, int c);

// FUNCTION: 005b45e0
void __cdecl FUN_005b45e0(int* a, int* b, int c) { F_005b44f0(a, b, b - a, c); }
