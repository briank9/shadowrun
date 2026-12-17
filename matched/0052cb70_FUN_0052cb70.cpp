// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0052cb70
void __stdcall FUN_0052cb70(int a)
{
    Callee(a, 0);
}
