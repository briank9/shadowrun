// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008a4dd0
void __stdcall FUN_008a4dd0(int a)
{
    Callee(a, 0);
}
