// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 007538f0
void __stdcall FUN_007538f0(int a)
{
    Callee(a, 0);
}
