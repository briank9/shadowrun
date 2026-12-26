// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Core] Calls std_Allocate_Elem4 (00bc6940) with the argument and 0.
// NAME: Call_std_Allocate_Elem4_00bc6d60
void Callee(int, int);

// FUNCTION: 00bc6d60
void __stdcall FUN_00bc6d60(int a)
{
    Callee(a, 0);
}
