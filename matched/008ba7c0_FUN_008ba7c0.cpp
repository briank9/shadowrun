// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008ba7c0
void __stdcall FUN_008ba7c0(int a)
{
    Callee(a, 0);
}
