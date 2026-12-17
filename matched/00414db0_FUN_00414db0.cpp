// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00414db0
void __stdcall FUN_00414db0(int a)
{
    Callee(a, 0);
}
