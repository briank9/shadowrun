// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00855820
void __stdcall FUN_00855820(int a)
{
    Callee(a, 0);
}
