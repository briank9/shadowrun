// STATUS: MATCH
// DOES: [Core] Calls std_Allocate_Elem4 (00bc6880) with the argument and 0.
// NAME: Call_std_Allocate_Elem4_00bc6d30
void __cdecl Callee(int a, int b);

// FUNCTION: 00bc6d30
void __stdcall FUN_00bc6d30(int a) {
    Callee(a, 0);
}
