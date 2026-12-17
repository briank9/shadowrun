// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008fe0d0
void __stdcall FUN_008fe0d0(int a)
{
    Callee(a, 0);
}
