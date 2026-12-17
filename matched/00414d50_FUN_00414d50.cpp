// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00414d50
void __stdcall FUN_00414d50(int a)
{
    Callee(a, 0);
}
