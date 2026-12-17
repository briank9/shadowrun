// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008b71a0
void __stdcall FUN_008b71a0(int a)
{
    Callee(a, 0);
}
