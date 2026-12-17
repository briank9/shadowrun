// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0086ac20
void __stdcall FUN_0086ac20(int a)
{
    Callee(a, 0);
}
