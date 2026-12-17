// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 004ee6d0
void __stdcall FUN_004ee6d0(int a)
{
    Callee(a, 0);
}
