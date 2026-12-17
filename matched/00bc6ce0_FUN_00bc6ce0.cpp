// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00bc6ce0
void __stdcall FUN_00bc6ce0(int a)
{
    Callee(a, 0);
}
