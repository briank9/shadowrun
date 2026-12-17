// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008457e0
void __stdcall FUN_008457e0(int a)
{
    Callee(a, 0);
}
