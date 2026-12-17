// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00859900
void __stdcall FUN_00859900(int a)
{
    Callee(a, 0);
}
