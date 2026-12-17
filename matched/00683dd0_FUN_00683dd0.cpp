// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00683dd0
void __stdcall FUN_00683dd0(int a)
{
    Callee(a, 0);
}
