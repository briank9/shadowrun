// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00414de0
void __stdcall FUN_00414de0(int a)
{
    Callee(a, 0);
}
