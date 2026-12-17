// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00953380
void __stdcall FUN_00953380(int a)
{
    Callee(a, 0);
}
