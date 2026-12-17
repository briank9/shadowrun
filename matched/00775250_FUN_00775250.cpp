// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00775250
void __stdcall FUN_00775250(int a)
{
    Callee(a, 0);
}
