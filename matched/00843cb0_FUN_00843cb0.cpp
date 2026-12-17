// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00843cb0
void __stdcall FUN_00843cb0(int a)
{
    Callee(a, 0);
}
