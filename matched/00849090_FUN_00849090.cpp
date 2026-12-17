// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00849090
void __stdcall FUN_00849090(int a)
{
    Callee(a, 0);
}
