// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0074d020
void __stdcall FUN_0074d020(int a)
{
    Callee(a, 0);
}
