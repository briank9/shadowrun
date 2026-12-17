// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00734ea0
void __stdcall FUN_00734ea0(int a)
{
    Callee(a, 0);
}
