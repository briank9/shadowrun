// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00439310
void __stdcall FUN_00439310(int a)
{
    Callee(a, 0);
}
