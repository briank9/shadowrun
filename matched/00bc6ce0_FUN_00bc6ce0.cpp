// STATUS: MATCH
// DOES: [Core] Calls std_Allocate_ElemC (00bc67c0) with the argument and 0.
// NAME: Call_std_Allocate_ElemC
void __cdecl Callee(int a, int b);

// FUNCTION: 00bc6ce0
void __stdcall FUN_00bc6ce0(int a) {
    Callee(a, 0);
}
