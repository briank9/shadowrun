// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008c6f00
void __stdcall FUN_008c6f00(int a)
{
    Callee(a, 0);
}
