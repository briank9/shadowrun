// STATUS: MATCH
// DOES: [Physics] Calls 00b175f0 with the first argument and the second argument.
// NAME: Havok_Call_00b175f0
int __cdecl Callee_ac47e0(int a, int b);

// FUNCTION: 00ac47e0
void __stdcall Havok_FUN_00ac47e0(int a, int b, int c) {
    Callee_ac47e0(a, b);
}
