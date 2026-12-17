// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00986740
void __stdcall FUN_00986740(int a)
{
    Callee(a, 0);
}
