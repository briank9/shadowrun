// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008a4df0
void __stdcall FUN_008a4df0(int a)
{
    Callee(a, 0);
}
