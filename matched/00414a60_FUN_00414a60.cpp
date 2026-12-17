// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00414a60
void __stdcall FUN_00414a60(int a)
{
    Callee(a, 0);
}
