// STATUS: MATCH
// DOES: [AI] Sorts the opponents an AI knows by their importance; works out their number and passes the call on.
// cdecl wrapper: forwards (first, last, element count from pointer difference of 4-byte elements, third arg).
void __cdecl F_005c4070(int* a, int* b, int n, int c);

// FUNCTION: 005c56e0
void __cdecl FUN_005c56e0(int* a, int* b, int c) { F_005c4070(a, b, b - a, c); }
