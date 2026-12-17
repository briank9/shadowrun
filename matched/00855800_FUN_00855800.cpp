// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00855800
void __stdcall FUN_00855800(int a)
{
    Callee(a, 0);
}
