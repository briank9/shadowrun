// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 006f5a10
void __stdcall FUN_006f5a10(int a)
{
    Callee(a, 0);
}
