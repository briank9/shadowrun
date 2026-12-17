// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00414e60
void __stdcall FUN_00414e60(int a)
{
    Callee(a, 0);
}
