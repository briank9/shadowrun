// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 005eacc0
void __stdcall FUN_005eacc0(int a)
{
    Callee(a, 0);
}
