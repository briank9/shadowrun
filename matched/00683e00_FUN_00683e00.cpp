// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00683e00
void __stdcall FUN_00683e00(int a)
{
    Callee(a, 0);
}
