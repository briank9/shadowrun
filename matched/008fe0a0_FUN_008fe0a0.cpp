// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008fe0a0
void __stdcall FUN_008fe0a0(int a)
{
    Callee(a, 0);
}
