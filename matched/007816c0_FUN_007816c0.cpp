// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 007816c0
void __stdcall FUN_007816c0(int a)
{
    Callee(a, 0);
}
