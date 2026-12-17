// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00414bb0
void __stdcall FUN_00414bb0(int a)
{
    Callee(a, 0);
}
