// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0073de40
void __stdcall FUN_0073de40(int a)
{
    Callee(a, 0);
}
