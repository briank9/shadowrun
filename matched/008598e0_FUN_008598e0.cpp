// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008598e0
void __stdcall FUN_008598e0(int a)
{
    Callee(a, 0);
}
