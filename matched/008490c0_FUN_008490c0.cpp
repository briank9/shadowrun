// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008490c0
void __stdcall FUN_008490c0(int a)
{
    Callee(a, 0);
}
