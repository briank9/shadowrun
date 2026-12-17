// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00bc6d30
void __stdcall FUN_00bc6d30(int a)
{
    Callee(a, 0);
}
